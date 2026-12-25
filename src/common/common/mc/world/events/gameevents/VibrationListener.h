#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/legacy/actor/ActorLocation.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/events/gameevents/IGameEventListener.h"
#include "mc/world/events/gameevents/PositionSource.h"
#include "mc/world/events/gameevents/VibrationInfo.h"
#include "mc/world/events/gameevents/VibrationListenerConfig.h"
#include "mc/world/events/gameevents/VibrationSelector.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/Tick.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
class CompoundTag;
class DataLoadHelper;
class GameEvent;
struct GameEventContext;
// clang-format on

class VibrationListener : public ::IGameEventListener {
public:
    // VibrationListener inner types define
    enum class OwnerType : LL_PLATVAL_CA(int, uint){
        SculkSensor   = 0,
        SculkShrieker = 1,
        Warden        = 2,
        Allay         = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::VibrationSelector                          mVibrationSelector;
    ::std::unique_ptr<::VibrationListenerConfig> mConfig;
    ::GameEvents::PositionSource                 mPositionSource;
    ::VibrationListener::OwnerType               mOwnerType;
    uint                                         mRange;
    ::std::optional<::VibrationInfo>             mInFlightVibrationInfo;
    int                                          mInFlightVibrationTicks;
    ::std::reference_wrapper<::GameEvent const>  mLatestReceivedVibration;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void handleGameEvent(
        ::GameEvent const&        gameEvent,
        ::GameEventContext const& gameEventContext,
        ::BlockSource&            region
    ) /*override*/;

    virtual uint getRange() const /*override*/;

    virtual ::GameEvents::PositionSource const& getPositionSource() const /*override*/;

    virtual ~VibrationListener() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI VibrationListener(
        ::std::unique_ptr<::VibrationListenerConfig>&& config,
        ::GameEvents::PositionSource                   positionSource,
        uint                                           range,
        ::VibrationListener::OwnerType                 ownerType
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI bool _areAdjacentChunksTicking(::BlockSource& region) const;
#endif

    MCNAPI void _requestVibrationParticle(::BlockSource& region, ::BlockPos const& originPos, float timeToLive);

#if defined(LL_PLAT_A)
    MCNAPI void _tickInternal(::BlockSource& region);
#endif

    MCNAPI bool _tryAdvanceInFlightVibration(::BlockSource& region);

#if defined(LL_PLAT_A)
    MCNAPI ::GameEvent const& getLatestReceivedVibration() const;
#endif

    MCNAPI void load(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

    MCNAPI void save(::CompoundTag& tag) const;

    MCNAPI void tick(::BlockSource& region);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    VibrationListener(::VibrationListener const&) = default;

    VibrationListener(::VibrationListener&&) = default;

#if !defined(LL_PLAT_A)
    VibrationListener(
        ::std::unique_ptr<::VibrationListenerConfig>&& config,
        ::GameEvents::PositionSource                   positionSource,
        uint                                           range,
        ::VibrationListener::OwnerType                 ownerType
    );
#endif

    ::VibrationListener& operator=(::VibrationListener const&) = default;

    ::VibrationListener& operator=(::VibrationListener&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VibrationListener();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::unique_ptr<::VibrationListenerConfig>&& config,
        ::GameEvents::PositionSource                   positionSource,
        uint                                           range,
        ::VibrationListener::OwnerType                 ownerType
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $handleGameEvent(
        ::GameEvent const&        gameEvent,
        ::GameEventContext const& gameEventContext,
        ::BlockSource&            region
    );

    MCNAPI uint $getRange() const;

    MCNAPI ::GameEvents::PositionSource const& $getPositionSource() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
