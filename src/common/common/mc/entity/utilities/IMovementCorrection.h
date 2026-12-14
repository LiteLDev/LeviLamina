#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/utilities/AdvanceFrameResult.h"

// auto generated forward declare list
// clang-format off
class Actor;
class EntityContext;
namespace MovementDataExtractionUtility { class SnapshotAccessor; }
// clang-format on

struct IMovementCorrection {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IMovementCorrection() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IMovementCorrection();
#endif

    virtual ::AdvanceFrameResult
    getAdvanceFrameResult(::MovementDataExtractionUtility::SnapshotAccessor const& snapshot);

    virtual void advanceLiveFrame(::Actor&, ::std::optional<uint64>) = 0;

    virtual ::std::bitset<2> getCorrectionTypeBitset() const = 0;

    virtual void advanceFrame(::EntityContext& rewindEntity) const = 0;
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
#if !defined(LL_PLAT_S)
    MCNAPI ::AdvanceFrameResult
    $getAdvanceFrameResult(::MovementDataExtractionUtility::SnapshotAccessor const& snapshot);
#endif
    // NOLINTEND
};
