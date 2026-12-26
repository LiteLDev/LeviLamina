#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BlockDescriptor.h"
#include "mc/world/level/levelgen/feature/IFeature.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
namespace Bedrock { template <typename T0, typename T1, T0 T2> requires std::is_enum_v<T0> class DenseEnumMap; }
// clang-format on

class SingleBlockFeature : public ::IFeature {
public:
    // SingleBlockFeature inner types declare
    // clang-format off
    struct WeightedBlockDescriptor;
    // clang-format on

    // SingleBlockFeature inner types define
    enum class AttachCondition : uchar {
        MayAttachTo    = 0,
        MayNotAttachTo = 1,
    };

    enum class CheckDirection : uchar {
        Top      = 0,
        Bottom   = 1,
        North    = 2,
        East     = 3,
        South    = 4,
        West     = 5,
        All      = 6,
        Sides    = 7,
        Diagonal = 8,
        Count    = 9,
    };

    using PlacementConditions = ::Bedrock::DenseEnumMap<
        ::SingleBlockFeature::CheckDirection,
        ::std::vector<::BlockDescriptor>,
        (::SingleBlockFeature::CheckDirection)9>;

    struct WeightedBlockDescriptor {
    public:
        // member variables
        // NOLINTBEGIN
        ::BlockDescriptor mBlockDescriptor;
        float             mWeight;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        WeightedBlockDescriptor() = default;

        WeightedBlockDescriptor(::BlockDescriptor const&, float);
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::SingleBlockFeature::WeightedBlockDescriptor> mPossibleBlocks;
    ::ll::UntypedStorage<8, 216>                                 mMayAttachTo;
    ::ll::UntypedStorage<8, 216>                                 mMayNotAttachTo;
    ::std::vector<::BlockDescriptor>                             mMayReplace;
    int                                                          mMinAttachedSides;
    bool                                                         mEnforcePlacementRules;
    bool                                                         mEnforceSurvivabilityRules;
    bool                                                         mAutoRotate;
    bool                                                         mRandomRotation;
    bool                                                         mEnforceAttachmentRules;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SingleBlockFeature() /*override*/;

    virtual ::std::optional<::BlockPos> place(::IFeature::PlacementContext const& context) const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SingleBlockFeature() = default;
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
    MCNAPI ::std::optional<::BlockPos> $place(::IFeature::PlacementContext const& context) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
