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
#include "mc/world/level/dimension/DimensionType.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
class PlayerAuthInputPacket;
struct MovementCorrection;
// clang-format on

class ClientReplayStatePolicy : public ::IReplayStatePolicy {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::DimensionType> mLastDimension;
    ::ReplayStateConfig              mConfig;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isReplayNeeded(::AdvanceFrameResult result) const /*override*/;

    virtual ::MovementCorrection
    shouldCorrectMovement(::EntityContext&, ::PlayerAuthInputPacket const&, uint64, uchar, bool) /*override*/;

    virtual void notifyOfExternalCorrection(uint64) /*override*/;

    virtual ~ClientReplayStatePolicy() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ClientReplayStatePolicy(::ReplayStateConfig const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClientReplayStatePolicy();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isReplayNeeded(::AdvanceFrameResult result) const;

    MCNAPI ::MovementCorrection
    $shouldCorrectMovement(::EntityContext&, ::PlayerAuthInputPacket const&, uint64, uchar, bool);

    MCNAPI void $notifyOfExternalCorrection(uint64);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
