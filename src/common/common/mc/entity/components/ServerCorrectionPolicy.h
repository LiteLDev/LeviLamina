#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/components/IReplayStatePolicy.h"
#include "mc/entity/components/ReplayStateConfig.h"
#if !defined(LL_PLAT_A)
#include "mc/entity/components/ReplayStateConfigThresholds.h"
#include "mc/entity/components/ReplayStateMode.h"
#endif
#include "mc/entity/utilities/AdvanceFrameResult.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
class PlayerAuthInputPacket;
struct MovementCorrection;
// clang-format on

class ServerCorrectionPolicy : public ::IReplayStatePolicy {
public:
    // member variables
    // NOLINTBEGIN
    uint64                  mLastCorrection;
    ::std::optional<uint64> mLastExternalCorrection;
    ::ReplayStateConfig     mConfig;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::MovementCorrection shouldCorrectMovement(
        ::EntityContext&               entity,
        ::PlayerAuthInputPacket const& packet,
        uint64                         frame,
        uchar                          currentCounter,
        bool                           isStrictMovement
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::MovementCorrection shouldCorrectMovement(
        ::EntityContext&               entity,
        ::PlayerAuthInputPacket const& packet,
        uint64                         frame,
        uchar const                    currentCounter,
        bool                           isStrictMovement
    );
#endif

    virtual bool isReplayNeeded(::AdvanceFrameResult) const /*override*/;

    virtual void notifyOfExternalCorrection(uint64 frame) /*override*/;

    virtual ~ServerCorrectionPolicy() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ServerCorrectionPolicy(::ReplayStateConfig const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerCorrectionPolicy();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI ::MovementCorrection $shouldCorrectMovement(
        ::EntityContext&               entity,
        ::PlayerAuthInputPacket const& packet,
        uint64                         frame,
        uchar                          currentCounter,
        bool                           isStrictMovement
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::MovementCorrection $shouldCorrectMovement(
        ::EntityContext&               entity,
        ::PlayerAuthInputPacket const& packet,
        uint64                         frame,
        uchar const                    currentCounter,
        bool                           isStrictMovement
    );
#endif

    MCNAPI bool $isReplayNeeded(::AdvanceFrameResult) const;

    MCNAPI void $notifyOfExternalCorrection(uint64 frame);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
