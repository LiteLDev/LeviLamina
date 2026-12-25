#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/components/ForceSendSpatialDataValue.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/network/NetworkIdentifierWithSubId.h"
#include "mc/network/packet/MoveActorAbsoluteData.h"

// auto generated forward declare list
// clang-format off
class Actor;
#if !defined(LL_PLAT_S)
class ActorRuntimeID;
#endif
#if defined(LL_PLAT_A)
class MoveActorDeltaData;
#endif
class Player;
class Vec2;
class Vec3;
struct Tick;
// clang-format on

class SpatialActorNetworkData {
public:
    // SpatialActorNetworkData inner types declare
    // clang-format off
    struct DebugSendRateModifiers;
    struct DebugSpatialPacketModifiers;
    struct PlayerUpdateTarget;
    // clang-format on

    // SpatialActorNetworkData inner types define
    struct DebugSendRateModifiers {
    public:
        // member variables
        // NOLINTBEGIN
        int  mSendEveryNPackets;
        int  mDropPacketChance;
        bool mDrawDebugLines;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        DebugSendRateModifiers() = default;
        // NOLINTEND
    };

    struct DebugSpatialPacketModifiers {
    public:
        // member variables
        // NOLINTBEGIN
        uint64 mCurrentSentSpatialPackets;
        uint64 mExpectedSentSpatialPackets;
        uint64 mCurrentSentMotionPredictionHintsPackets;
        bool   mUseValueOverrides;
        bool   mUseScoreOverride;
        float  mOverridemMaxOptimizedDistance;
        uint64 mOverridemMaxDroppedTicks;
        uint64 mOverrideScoreValue;
        bool   mOverridemUseMotionPredictionHints;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        DebugSpatialPacketModifiers() = default;
        // NOLINTEND
    };

    struct PlayerUpdateTarget {
    public:
        // member variables
        // NOLINTBEGIN
        ::NetworkIdentifierWithSubId mNetworkIdentifierWithSubId;
        uint64                       mTicks;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Actor&                                      mEntity;
    bool                                          mHasInitializedLastSent;
    bool                                          mAutoSend;
    ::MoveActorAbsoluteData                       mLastSentMoveData;
    ::MoveActorAbsoluteData                       mLastReceivedMoveData;
    ::ForceSendSpatialDataValue                   mLastForceSendSpatialDataValue;
    ::std::unordered_map<::ActorUniqueID, ::Tick> mLastSpatialUpdateTicks;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit SpatialActorNetworkData(::Actor& entity);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ~SpatialActorNetworkData();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<uint64> _getOptimizationUpdateInterval(::Player& player) const;

#if defined(LL_PLAT_A)
    MCNAPI bool didTeleportEntity(::MoveActorAbsoluteData const& moveData);

    MCNAPI void enableAutoSend(bool enable);

    MCNAPI ::Vec3 getLastSentPositionForAddingEntity();

    MCNAPI ::Vec2 getLastSentRotationForAddingEntity();

    MCNAPI float getLastSentYBodyRotationForAddingEntity();

    MCNAPI float getLastSentYHeadRotationForAddingEntity();
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void handleServerData(
        ::MoveActorAbsoluteData const&                 moveData,
        ::std::chrono::steady_clock::time_point const& receiveTimepoint,
        bool                                           isPredictableProjectile
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void handleServerData(
        ::MoveActorDeltaData const&                    moveData,
        ::std::chrono::steady_clock::time_point const& receiveTimepoint,
        bool                                           isPredictableProjectile
    );

    MCNAPI bool isAutoSendEnabled() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void sendUpdate(bool forceMove, bool forceMoveLocalEntity, bool forceAbsoluteMovement, bool forceCompletion);

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void setLastReceivedMoveDataForAddedEntity(
        ::ActorRuntimeID runtimeId,
        ::Vec3           position,
        ::Vec2           rotation,
        float            yHeadRotation
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool shouldSendUpdate(bool forceMove, bool forceMoveLocalEntity) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void teleportEntity(::Vec3 const& pos, ::Vec2 const& rot, float yHeadRot);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit SpatialActorNetworkData(::Actor& entity);
#endif

#if defined(LL_PLAT_A)
    ~SpatialActorNetworkData() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SpatialActorNetworkData& operator=(SpatialActorNetworkData const&);
    SpatialActorNetworkData();
    SpatialActorNetworkData(SpatialActorNetworkData const&);
#endif

#if defined(LL_PLAT_A)
    SpatialActorNetworkData& operator=(SpatialActorNetworkData const&);
    SpatialActorNetworkData();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI static ::SpatialActorNetworkData::DebugSpatialPacketModifiers& mDebugSpatialPacketModifiers();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Actor& entity);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
