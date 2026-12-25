#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace astc_codec { class Footprint; }
namespace astc_codec { struct IntermediateBlockData; }
#if defined(LL_PLAT_A)
namespace astc_codec { struct Partition; }
#endif
namespace astc_codec { struct VoidExtentData; }
// clang-format on

namespace astc_codec {

class LogicalASTCBlock {
public:
    // LogicalASTCBlock inner types declare
    // clang-format off
    struct DualPlaneData;
    // clang-format on

    // LogicalASTCBlock inner types define
    struct DualPlaneData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>  mUnkb20707;
        ::ll::UntypedStorage<8, 24> mUnkfb3000;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        DualPlaneData& operator=(DualPlaneData const&);
        DualPlaneData();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkb2e592;
    ::ll::UntypedStorage<8, 24> mUnkfc5b06;
    ::ll::UntypedStorage<8, 48> mUnk4868b5;
    ::ll::UntypedStorage<8, 40> mUnk68f137;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit LogicalASTCBlock(::astc_codec::Footprint const& footprint);

    MCNAPI LogicalASTCBlock(::astc_codec::Footprint const& footprint, ::astc_codec::IntermediateBlockData const& block);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI LogicalASTCBlock(::astc_codec::Footprint const& footprint, ::astc_codec::VoidExtentData const& block);
#endif

#if defined(LL_PLAT_A)
    MCNAPI LogicalASTCBlock(::astc_codec::LogicalASTCBlock const&);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~LogicalASTCBlock();

    MCNAPI void
    CalculateWeights(::astc_codec::Footprint const& footprint, ::astc_codec::IntermediateBlockData const& block);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void CalculateWeights(::astc_codec::Footprint const& footprint, ::astc_codec::VoidExtentData const&);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::array<int, 4> ColorAt(int x, int y) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI int DualPlaneWeightAt(int channel, int x, int y) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void SetDualPlaneChannel(int channel);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void SetDualPlaneWeightAt(int channel, int x, int y, int weight);

    MCNAPI void SetEndpoints(::std::pair<::std::array<int, 4>, ::std::array<int, 4>> const& eps, int subset);

    MCNAPI void SetPartition(::astc_codec::Partition const& p);

    MCNAPI void SetWeightAt(int x, int y, int weight);

    MCNAPI int WeightAt(int x, int y) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit LogicalASTCBlock(::astc_codec::Footprint const& footprint);

    LogicalASTCBlock(::astc_codec::Footprint const& footprint, ::astc_codec::IntermediateBlockData const& block);
#endif

#if defined(LL_PLAT_S)
    LogicalASTCBlock(::astc_codec::Footprint const& footprint, ::astc_codec::VoidExtentData const& block);
#endif

#if !defined(LL_PLAT_A)
    LogicalASTCBlock(::astc_codec::LogicalASTCBlock const&) = default;
#endif

    LogicalASTCBlock(::astc_codec::LogicalASTCBlock&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LogicalASTCBlock& operator=(LogicalASTCBlock const&);
    LogicalASTCBlock();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::astc_codec::Footprint const& footprint);

    MCNAPI void*
    $constructor(::astc_codec::Footprint const& footprint, ::astc_codec::IntermediateBlockData const& block);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::astc_codec::Footprint const& footprint, ::astc_codec::VoidExtentData const& block);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::astc_codec::LogicalASTCBlock const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace astc_codec
