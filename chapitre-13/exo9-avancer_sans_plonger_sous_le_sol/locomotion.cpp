#include <algorithm>
#include <cmath>

struct Vec3 {
    float x;
    float y;
    float z;
};

struct OrientationAxes {
    Vec3 forward;
    Vec3 right;
};

struct TrackedPose {
    Vec3 position;
};

struct WorldOffset {
    Vec3 position;
};

Vec3 naturalDirection(const OrientationAxes& axes, float forwardInput, float sideInput) {
    return {
        axes.forward.x * forwardInput + axes.right.x * sideInput,
        axes.forward.y * forwardInput + axes.right.y * sideInput,
        axes.forward.z * forwardInput + axes.right.z * sideInput
    };
}

Vec3 safeDirection(const Vec3& trackedForward, float forwardInput, float sideInput) {
    Vec3 flatForward{trackedForward.x, 0.0f, trackedForward.z};
    const float length = std::sqrt(flatForward.x * flatForward.x + flatForward.z * flatForward.z);
    if (length <= 1e-4f) return {0.0f, 0.0f, 0.0f};

    flatForward.x /= length;
    flatForward.z /= length;
    const Vec3 flatRight{-flatForward.z, 0.0f, flatForward.x};
    return {
        flatForward.x * forwardInput + flatRight.x * sideInput,
        0.0f,
        flatForward.z * forwardInput + flatRight.z * sideInput
    };
}

float boundedDelta(float elapsedSeconds) {
    return std::clamp(elapsedSeconds, 0.0f, 0.25f);
}

void advanceWorld(WorldOffset& offset, const Vec3& direction, float speed, float elapsedSeconds) {
    const float dt = boundedDelta(elapsedSeconds);
    offset.position.x += direction.x * speed * dt;
    offset.position.y += direction.y * speed * dt;
    offset.position.z += direction.z * speed * dt;
}

TrackedPose poseForCamera(const TrackedPose& trackedPose, const WorldOffset& offset) {
    return {
        {
            trackedPose.position.x + offset.position.x,
            trackedPose.position.y + offset.position.y,
            trackedPose.position.z + offset.position.z
        }
    };
}

Vec3 positionForWorldObject(const Vec3& worldPosition, const WorldOffset& offset) {
    return {
        worldPosition.x + offset.position.x,
        worldPosition.y + offset.position.y,
        worldPosition.z + offset.position.z
    };
}
