#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/external/render_dragon/externals/astc_codec/FootprintType.h"
#include "mc/external/render_dragon/externals/astc_codec/decoder/ColorEndpointMode.h"
#endif
#if defined(LL_PLAT_A)
#include "mc/external/render_dragon/externals/astc_codec/decoder/EndpointEncodingMode.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace astc_codec { class ASTCFile; }
#endif
#if !defined(LL_PLAT_S)
namespace astc_codec { class Footprint; }
namespace astc_codec { class LogicalASTCBlock; }
namespace astc_codec { class PhysicalASTCBlock; }
namespace astc_codec { struct IntermediateBlockData; }
namespace astc_codec { struct Partition; }
namespace astc_codec { struct VoidExtentData; }
#endif
#if defined(LL_PLAT_A)
namespace astc_codec::base { class UInt128; }
#endif
#if !defined(LL_PLAT_S)
namespace astc_codec::base { template <typename T0> class Optional; }
#endif
// clang-format on

namespace astc_codec {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_S)
MCNAPI bool ASTCDecompressToRGBA(
    uchar const*                astc_data,
    uint64                      astc_data_size,
    uint64                      width,
    uint64                      height,
    ::astc_codec::FootprintType footprint,
    uchar*                      out_buffer,
    uint64                      out_buffer_size,
    uint64                      out_buffer_stride
);
#endif

#if defined(LL_PLAT_C)
MCNAPI void DecodeColorsForMode(
    ::std::vector<int> const&       vals,
    int                             max_value,
    ::astc_codec::ColorEndpointMode mode,
    ::std::array<int, 4>*           endpoint_low_rgba,
    ::std::array<int, 4>*           endpoint_high_rgba
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void DecodeColorsForMode(
    ::std::vector<int> const&       vals,
    int                             max_value,
    ::astc_codec::ColorEndpointMode mode,
    ::std::array<int, 4>* const     endpoint_low_rgba,
    ::std::array<int, 4>* const     endpoint_high_rgba
);
#endif

#if !defined(LL_PLAT_S)
MCNAPI bool DecompressToImage(
    uchar const*            astc_data,
    uint64                  astc_data_size,
    uint64                  width,
    uint64                  height,
    ::astc_codec::Footprint footprint,
    uchar*                  out_buffer,
    uint64                  out_buffer_size,
    uint64                  out_buffer_stride
);

MCNAPI int EndpointRangeForBlock(::astc_codec::IntermediateBlockData const& data);

MCNAPI ::astc_codec::Partition
GetASTCPartition(::astc_codec::Footprint const& footprint, int num_parts, int partition_id);

MCNAPI ::std::vector<int>
InfillWeights(::std::vector<int> const& weights, ::astc_codec::Footprint footprint, int dim_x, int dim_y);

MCNAPI ::astc_codec::base::Optional<::astc_codec::IntermediateBlockData>
UnpackIntermediateBlock(::astc_codec::PhysicalASTCBlock const& pb);

MCNAPI ::astc_codec::base::Optional<::astc_codec::LogicalASTCBlock>
UnpackLogicalBlock(::astc_codec::Footprint const& footprint, ::astc_codec::PhysicalASTCBlock const& pb);

MCNAPI ::astc_codec::base::Optional<::astc_codec::VoidExtentData>
UnpackVoidExtent(::astc_codec::PhysicalASTCBlock const& pb);

MCNAPI int UnquantizeCEValueFromRange(int value, int range_max_value);

MCNAPI int UnquantizeWeightFromRange(int weight, int range_max_value);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool DecompressToImage(
    ::astc_codec::ASTCFile const& file,
    uchar*                        out_buffer,
    uint64                        out_buffer_size,
    uint64                        out_buffer_stride
);

MCNAPI bool EncodeColorsForMode(
    ::std::array<int, 4> const&            endpoint_low_rgba,
    ::std::array<int, 4> const&            endpoint_high_rgba,
    int                                    max_value,
    ::astc_codec::EndpointEncodingMode     encoding_mode,
    ::astc_codec::ColorEndpointMode* const astc_mode,
    ::std::vector<int>* const              vals
);

MCNAPI bool UsesBlueContract(int max_value, ::astc_codec::ColorEndpointMode mode, ::std::vector<int> const& vals);

MCNAPI int const* ISERangeBegin();

MCNAPI int const* ISERangeEnd();

MCNAPI ::astc_codec::base::Optional<::std::string>
Pack(::astc_codec::IntermediateBlockData const& data, ::astc_codec::base::UInt128* pb);

MCNAPI ::astc_codec::base::Optional<::std::string>
Pack(::astc_codec::VoidExtentData const& data, ::astc_codec::base::UInt128* pb);

MCNAPI ::astc_codec::Partition const& FindClosestASTCPartition(::astc_codec::Partition const& candidate);

MCNAPI ::std::vector<::astc_codec::Partition const*> const
FindKClosestASTCPartitions(::astc_codec::Partition const& candidate, int k);

MCNAPI int PartitionMetric(::astc_codec::Partition const& a, ::astc_codec::Partition const& b);

MCNAPI int QuantizeCEValueToRange(int value, int range_max_value);

MCNAPI int QuantizeWeightToRange(int weight, int range_max_value);

MCNAPI int CountBitsForWeights(int weight_dim_x, int weight_dim_y, int target_weight_range);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::array<int, 10>& kBlockModeMask();

MCNAPI ::std::add_lvalue_reference_t<int const[3]> kInterleavedQuintBits();

MCNAPI ::std::add_lvalue_reference_t<int const[5]> kInterleavedTritBits();

MCNAPI ::std::array<int, 21>& kMaxRanges();

MCNAPI ::std::add_lvalue_reference_t<::std::array<int, 3> const[128]> kQuintEncodings();

MCNAPI ::std::add_lvalue_reference_t<::std::array<int, 5> const[256]> kTritEncodings();

MCNAPI ::std::array<int, 12>& kValidWeightRanges();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::array<int, 12> const& kValidWeightRanges();
#endif
// NOLINTEND

} // namespace astc_codec
