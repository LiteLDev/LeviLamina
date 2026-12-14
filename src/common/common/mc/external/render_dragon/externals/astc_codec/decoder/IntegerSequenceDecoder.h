#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/render_dragon/externals/astc_codec/decoder/IntegerSequenceCodec.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace astc_codec::base { class UInt128; }
namespace astc_codec::base { template <typename T0> class BitStream; }
#endif
// clang-format on

namespace astc_codec {

class IntegerSequenceDecoder : public ::astc_codec::IntegerSequenceCodec {
public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::std::vector<int>
    Decode(int num_vals, ::astc_codec::base::BitStream<::astc_codec::base::UInt128>* bit_src) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit IntegerSequenceDecoder(int range);

    IntegerSequenceDecoder(int, int, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IntegerSequenceDecoder();
    // NOLINTEND
};

} // namespace astc_codec
