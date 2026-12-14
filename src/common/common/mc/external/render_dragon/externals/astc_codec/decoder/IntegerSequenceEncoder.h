#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/render_dragon/externals/astc_codec/decoder/IntegerSequenceCodec.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace astc_codec::base { class UInt128; }
namespace astc_codec::base { template <typename T0> class BitStream; }
#endif
// clang-format on

namespace astc_codec {

class IntegerSequenceEncoder : public ::astc_codec::IntegerSequenceCodec {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk329bc1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void Encode(::astc_codec::base::BitStream<::astc_codec::base::UInt128>* bit_sink) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit IntegerSequenceEncoder(int range);

    IntegerSequenceEncoder(int, int, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IntegerSequenceEncoder& operator=(IntegerSequenceEncoder const&);
    IntegerSequenceEncoder();
    // NOLINTEND
};

} // namespace astc_codec
