#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/external/render_dragon/externals/astc_codec/decoder/ColorEndpointMode.h"
#endif

// auto generated forward declare list
// clang-format off
namespace astc_codec::base { class UInt128; }
#if !defined(LL_PLAT_S)
namespace astc_codec::base { template <typename T0> class Optional; }
#endif
// clang-format on

namespace astc_codec {

class PhysicalASTCBlock {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkbe3c71;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI explicit PhysicalASTCBlock(::astc_codec::base::UInt128 astc_block);
#endif

#if defined(LL_PLAT_A)
    MCNAPI explicit PhysicalASTCBlock(::astc_codec::base::UInt128 const astc_block);

    MCNAPI explicit PhysicalASTCBlock(::std::string const& encoded_block);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::astc_codec::base::Optional<int> ColorStartBit() const;

    MCNAPI ::astc_codec::base::Optional<int> ColorValuesRange() const;

    MCNAPI ::astc_codec::base::Optional<int> DualPlaneChannel() const;

    MCNAPI void GetColorValuesInfo(int* color_bits, int* color_range) const;

    MCNAPI ::astc_codec::base::Optional<::astc_codec::ColorEndpointMode> GetEndpointMode(int partition) const;

    MCNAPI bool IsDualPlane() const;

    MCNAPI ::astc_codec::base::Optional<::std::string> IsIllegalEncoding() const;

    MCNAPI bool IsVoidExtent() const;

    MCNAPI ::astc_codec::base::Optional<int> NumColorBits() const;

    MCNAPI ::astc_codec::base::Optional<int> NumColorValues() const;

    MCNAPI ::astc_codec::base::Optional<int> NumPartitions() const;

    MCNAPI ::astc_codec::base::Optional<int> NumWeightBits() const;

    MCNAPI ::astc_codec::base::Optional<int> PartitionID() const;

    MCNAPI ::astc_codec::base::Optional<::std::array<int, 4>> VoidExtentCoords() const;

    MCNAPI ::astc_codec::base::Optional<::std::array<int, 2>> WeightGridDims() const;

    MCNAPI ::astc_codec::base::Optional<int> WeightRange() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::astc_codec::base::Optional<int> WeightStartBit() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    explicit PhysicalASTCBlock(::astc_codec::base::UInt128 const astc_block);
#endif

#if !defined(LL_PLAT_A)
    explicit PhysicalASTCBlock(::std::string const& encoded_block);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PhysicalASTCBlock& operator=(PhysicalASTCBlock const&);
    PhysicalASTCBlock();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::astc_codec::base::UInt128 astc_block);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::astc_codec::base::UInt128 const astc_block);

    MCNAPI void* $constructor(::std::string const& encoded_block);
#endif
    // NOLINTEND
};

} // namespace astc_codec
