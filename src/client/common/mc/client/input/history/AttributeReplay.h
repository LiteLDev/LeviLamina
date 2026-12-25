#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/vanilla_components/MovementAttributesComponent.h"
#include "mc/entity/components/MovementAttributeAccess.h"
#include "mc/entity/components/MovementAttributeCorrectionMode.h"
#include "mc/entity/utilities/AdvanceFrameResult.h"
#include "mc/entity/utilities/IMovementCorrection.h"

// auto generated forward declare list
// clang-format off
class Actor;
class EntityContext;
class UpdateAttributesPacket;
namespace MovementDataExtractionUtility { class SnapshotAccessor; }
// clang-format on

namespace History {

class AttributeReplay : public ::IMovementCorrection {
public:
    // AttributeReplay inner types declare
    // clang-format off
    struct MovementAttributeInfo;
    // clang-format on

    // AttributeReplay inner types define
    struct MovementAttributeInfo {
    public:
        // member variables
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        ::ll::UntypedStorage<4, 4> mMovementAttributeComponentMemberPtr;
#endif
#if defined(LL_PLAT_A)
        ::std::optional<float> MovementAttributesComponent::* mMovementAttributeComponentMemberPtr;
#endif
        ::MovementAttributeAccess         mAccess;
        ::MovementAttributeCorrectionMode mCorrectionMode;
        bool                              mSkipUpdate;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::UpdateAttributesPacket>                                     mPacket;
    ::MovementAttributesComponent                                                   mMovementAttributes;
    ::std::unordered_map<uint64, ::History::AttributeReplay::MovementAttributeInfo> mMovementAttributesInfo;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::AdvanceFrameResult
    getAdvanceFrameResult(::MovementDataExtractionUtility::SnapshotAccessor const& entity) /*override*/;

    virtual void advanceFrame(::EntityContext& entity) const /*override*/;

    virtual void advanceLiveFrame(::Actor& actor, ::std::optional<uint64>) /*override*/;

    virtual ::std::bitset<2> getCorrectionTypeBitset() const /*override*/;

    virtual ~AttributeReplay() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit AttributeReplay(::std::shared_ptr<::UpdateAttributesPacket> packet);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AttributeReplay();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::UpdateAttributesPacket> packet);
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
    MCNAPI ::AdvanceFrameResult $getAdvanceFrameResult(::MovementDataExtractionUtility::SnapshotAccessor const& entity);

    MCNAPI void $advanceFrame(::EntityContext& entity) const;

    MCNAPI void $advanceLiveFrame(::Actor& actor, ::std::optional<uint64>);

    MCNAPI ::std::bitset<2> $getCorrectionTypeBitset() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace History
