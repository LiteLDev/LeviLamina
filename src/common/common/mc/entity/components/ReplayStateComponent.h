#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/components/ReplayCorrectionResult.h"
#include "mc/entity/utilities/AdvanceFrameResult.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorHistory;
#if defined(LL_PLAT_A)
class EntityContext;
class PlayerAuthInputPacket;
#endif
struct IMovementCorrection;
struct IReplayStatePolicy;
#if !defined(LL_PLAT_S)
struct IReplayableActorInput;
#endif
#if defined(LL_PLAT_A)
struct MovementCorrection;
#endif
// clang-format on

class ReplayStateComponent {
public:
    // member variables
    // NOLINTBEGIN
    bool                                    mForceCorrection;
    bool                                    mShouldReportNextCorrectionTelemetry;
    bool                                    mIsCorrectionTelemetryEnabled;
    uchar                                   mDivergenceCounter;
    ::std::unique_ptr<::ActorHistory>       mHistory;
    ::std::unique_ptr<::IReplayStatePolicy> mPolicy;
    uint64                                  mCurrentTick;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ReplayStateComponent(::ReplayStateComponent&& rhs);

    MCNAPI
    ReplayStateComponent(::std::unique_ptr<::ActorHistory> history, ::std::unique_ptr<::IReplayStatePolicy> policy);
#endif

    MCNAPI ~ReplayStateComponent();

    MCNAPI ::AdvanceFrameResult _applyCorrection(
        ::std::shared_ptr<::IMovementCorrection> correction,
        ::Actor&                                 actor,
        uint64                                   destinationTimestamp,
        bool                                     addInput
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI ::ActorHistory const* _getHistory() const;

    MCNAPI bool _shouldReportCorrectionTelemetry() const;

    MCNAPI void advanceHistory(::EntityContext* entity);

    MCNAPI void advanceTick(uint64 currentTick);
#endif

    MCNAPI ::ReplayCorrectionResult
    applyFrameCorrection(::Actor& actor, ::std::shared_ptr<::IMovementCorrection> correction, uint64 frame);

    MCNAPI void clearHistory();

#if defined(LL_PLAT_A)
    MCNAPI void disableNextCorrectionTelemetry();
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)::IReplayableActorInput* getCurrentCapturedInput();
#endif

#if defined(LL_PLAT_A)
    MCNAPI uint64 getCurrentTick() const;

    MCNAPI ::IReplayableActorInput* getOrCreateNextCapturedInput();

    MCNAPI ::std::optional<uint64> handleAdvanceAndRewind(::Actor& actor);

    MCNAPI void notifyOfExternalCorrection() const;

    MCNAPI ::ReplayStateComponent& operator=(::ReplayStateComponent&&);

    MCNAPI ::MovementCorrection shouldSendCorrectionToClient(
        ::EntityContext&               entity,
        ::PlayerAuthInputPacket const& packet,
        bool                           isStrictMovement
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ReplayStateComponent(::ReplayStateComponent&& rhs) = default;

    ReplayStateComponent(::std::unique_ptr<::ActorHistory> history, ::std::unique_ptr<::IReplayStatePolicy> policy);

    ::ReplayStateComponent& operator=(::ReplayStateComponent&&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReplayStateComponent& operator=(ReplayStateComponent const&);
    ReplayStateComponent();
    ReplayStateComponent(ReplayStateComponent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ReplayStateComponent&& rhs);

    MCNAPI void*
    $constructor(::std::unique_ptr<::ActorHistory> history, ::std::unique_ptr<::IReplayStatePolicy> policy);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
