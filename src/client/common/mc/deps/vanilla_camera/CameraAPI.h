#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/deps/minecraft_camera/ICameraAPI.h"
#include "mc/deps/shared_types/legacy/actor/ActorLocation.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
class Actor;
#endif
class EntityContext;
class EntityRegistry;
class IClientInstance;
class Vec2;
class Vec3;
// clang-format on

class CameraAPI : public ::ICameraAPI {
public:
    // member variables
    // NOLINTBEGIN
    ::IClientInstance& mClientInstance;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ::std::optional<::Vec3> tryGetActorRelativeLocation(
        ::WeakRef<::EntityContext>           actorRef,
        ::SharedTypes::Legacy::ActorLocation actorLoc
    ) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::std::optional<::Vec3> tryGetActorRelativeLocation(
        ::WeakRef<::EntityContext> const     actorRef,
        ::SharedTypes::Legacy::ActorLocation actorLoc
    ) const /*override*/;
#endif

#if defined(LL_PLAT_C)
    virtual ::std::optional<::Vec3>
    tryGetActorInterpolatedPosition(::WeakRef<::EntityContext> actorRef, float interpolationFactor) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::std::optional<::Vec3>
    tryGetActorInterpolatedPosition(::WeakRef<::EntityContext> const actorRef, float interpolationFactor) const;
#endif

#if defined(LL_PLAT_C)
    virtual ::std::optional<::Vec2> tryGetActorRotation(::WeakRef<::EntityContext const> actorRef) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::std::optional<::Vec2> tryGetActorRotation(::WeakRef<::EntityContext const> const actorRef) const
        /*override*/;
#endif

#if defined(LL_PLAT_C)
    virtual ::std::optional<::Vec3> tryGetActorPositionDelta(::WeakRef<::EntityContext> actorRef) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::std::optional<::Vec3> tryGetActorPositionDelta(::WeakRef<::EntityContext> const actorRef) const;
#endif

    virtual ::std::vector<::ICameraAPI::ShakeParameters> tryGetShakeParameters(
        ::WeakRef<::EntityContext> actorRef,
        float                      noiseMultiplier,
        float                      frequency,
        float                      amplitude
    ) const /*override*/;

    virtual ::std::optional<float> tryGetFOV() const /*override*/;

    virtual ::ICameraAPI::CameraMovementData getCameraMovementVector() const /*override*/;

    virtual float getSecondsSinceProgramStart() const /*override*/;

    virtual ::WeakRef<::EntityContext> getDefaultCameraTarget() const /*override*/;

    virtual ::WeakRef<::EntityContext> getWeakEntity(int64 actorId) const /*override*/;

    virtual ::WeakRef<::EntityRegistry> getRegistryWeakEntity_DONOTUSE() const /*override*/;

    virtual float getFrameAlpha() const /*override*/;

    virtual ::glm::vec2 getViewportSize() const /*override*/;

    virtual ::std::optional<::Vec3> clip(::glm::vec3 const& A, ::glm::vec3 const& B) /*override*/;

    virtual bool isInWall(::Vec3 const& pos) const /*override*/;

#if defined(LL_PLAT_C)
    virtual bool isAlive(::WeakRef<::EntityContext> actorRef) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool isAlive(::WeakRef<::EntityContext> const actorRef) const /*override*/;
#endif

    virtual ~CameraAPI() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit CameraAPI(::IClientInstance& client);
#endif

#if defined(LL_PLAT_C)
    MCAPI ::Actor const* _getActor(::WeakRef<::EntityContext> actorRef) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit CameraAPI(::IClientInstance& client);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CameraAPI& operator=(CameraAPI const&);
    CameraAPI();
    CameraAPI(CameraAPI const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::IClientInstance& client);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ::std::optional<::Vec3> $tryGetActorRelativeLocation(
        ::WeakRef<::EntityContext>           actorRef,
        ::SharedTypes::Legacy::ActorLocation actorLoc
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::Vec3> $tryGetActorRelativeLocation(
        ::WeakRef<::EntityContext> const     actorRef,
        ::SharedTypes::Legacy::ActorLocation actorLoc
    ) const;
#endif

#if defined(LL_PLAT_C)
    MCAPI ::std::optional<::Vec3>
    $tryGetActorInterpolatedPosition(::WeakRef<::EntityContext> actorRef, float interpolationFactor) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::Vec3>
    $tryGetActorInterpolatedPosition(::WeakRef<::EntityContext> const actorRef, float interpolationFactor) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::std::optional<::Vec2> $tryGetActorRotation(::WeakRef<::EntityContext const> actorRef) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::Vec2> $tryGetActorRotation(::WeakRef<::EntityContext const> const actorRef) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::std::optional<::Vec3> $tryGetActorPositionDelta(::WeakRef<::EntityContext> actorRef) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::Vec3> $tryGetActorPositionDelta(::WeakRef<::EntityContext> const actorRef) const;
#endif

    MCNAPI ::std::vector<::ICameraAPI::ShakeParameters> $tryGetShakeParameters(
        ::WeakRef<::EntityContext> actorRef,
        float                      noiseMultiplier,
        float                      frequency,
        float                      amplitude
    ) const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)::std::optional<float> $tryGetFOV() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)::ICameraAPI::CameraMovementData $getCameraMovementVector() const;

    MCNAPI float $getSecondsSinceProgramStart() const;

    MCNAPI ::WeakRef<::EntityContext> $getDefaultCameraTarget() const;

    MCNAPI ::WeakRef<::EntityContext> $getWeakEntity(int64 actorId) const;

    MCNAPI ::WeakRef<::EntityRegistry> $getRegistryWeakEntity_DONOTUSE() const;

    MCNAPI float $getFrameAlpha() const;

    MCNAPI ::glm::vec2 $getViewportSize() const;

    MCNAPI ::std::optional<::Vec3> $clip(::glm::vec3 const& A, ::glm::vec3 const& B);

    MCNAPI bool $isInWall(::Vec3 const& pos) const;

#if defined(LL_PLAT_C)
    MCNAPI bool $isAlive(::WeakRef<::EntityContext> actorRef) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $isAlive(::WeakRef<::EntityContext> const actorRef) const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
