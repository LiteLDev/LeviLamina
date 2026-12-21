#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/deps/minecraft_camera/CameraShakeType.h"
#include "mc/deps/shared_types/legacy/actor/ActorLocation.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class EntityContext;
class EntityRegistry;
class Vec2;
#endif
// clang-format on

class ICameraAPI {
public:
    // ICameraAPI inner types declare
    // clang-format off
#if !defined(LL_PLAT_S)
    struct CameraMovementData;
    struct ShakeParameters;
#endif
    // clang-format on

    // ICameraAPI inner types define
#if !defined(LL_PLAT_S)
    enum class CameraMovementSpeed : int {
        Fast = 0,
        Slow = 1,
    };

    struct CameraMovementData {
    public:
        // member variables
        // NOLINTBEGIN
        ::Vec3                            mDirection;
        ::ICameraAPI::CameraMovementSpeed mSpeed;
        // NOLINTEND
    };

    struct ShakeParameters {
    public:
        // member variables
        // NOLINTBEGIN
        ::Vec3            mShakeNoise;
        ::CameraShakeType mShakeType;
        // NOLINTEND
    };
#endif

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~ICameraAPI() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~ICameraAPI();
#endif

#if defined(LL_PLAT_C)
    virtual ::std::optional<::Vec3> tryGetActorRelativeLocation(
        ::WeakRef<::EntityContext>           actorRef,
        ::SharedTypes::Legacy::ActorLocation actorLoc
    ) const = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::std::optional<::Vec3> tryGetActorRelativeLocation(
        ::WeakRef<::EntityContext> const     actorRef,
        ::SharedTypes::Legacy::ActorLocation actorLoc
    ) const = 0;
#endif

#if !defined(LL_PLAT_S)
    virtual ::std::optional<::Vec3>
    tryGetActorInterpolatedPosition(::WeakRef<::EntityContext> actorRef, float interpolationFactor) const = 0;
#endif

#if defined(LL_PLAT_C)
    virtual ::std::optional<::Vec2> tryGetActorRotation(::WeakRef<::EntityContext const> actorRef) const = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::std::optional<::Vec2> tryGetActorRotation(::WeakRef<::EntityContext const> const actorRef) const = 0;
#endif

#if !defined(LL_PLAT_S)
    virtual ::std::optional<::Vec3> tryGetActorPositionDelta(::WeakRef<::EntityContext> actorRef) const = 0;

    virtual ::std::vector<::ICameraAPI::ShakeParameters> tryGetShakeParameters(
        ::WeakRef<::EntityContext> actorRef,
        float                      noiseMultiplier,
        float                      frequency,
        float                      amplitude
    ) const = 0;

    virtual ::std::optional<float> tryGetFOV() const = 0;

    virtual ::ICameraAPI::CameraMovementData getCameraMovementVector() const = 0;

    virtual float getSecondsSinceProgramStart() const = 0;

    virtual ::WeakRef<::EntityContext> getDefaultCameraTarget() const = 0;

    virtual ::WeakRef<::EntityContext> getWeakEntity(int64 actorId) const = 0;

    virtual ::WeakRef<::EntityRegistry> getRegistryWeakEntity_DONOTUSE() const = 0;

    virtual float getFrameAlpha() const = 0;

    virtual ::glm::vec2 getViewportSize() const = 0;

    virtual ::std::optional<::Vec3> clip(::glm::vec3 const& A, ::glm::vec3 const& B) = 0;

    virtual bool isInWall(::Vec3 const& pos) const = 0;
#endif

#if defined(LL_PLAT_C)
    virtual bool isAlive(::WeakRef<::EntityContext> actorRef) const = 0;
#endif

#if defined(LL_PLAT_A)
    virtual bool isAlive(::WeakRef<::EntityContext> const actorRef) const = 0;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
