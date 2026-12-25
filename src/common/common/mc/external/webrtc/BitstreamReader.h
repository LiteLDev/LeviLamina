#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class BitstreamReader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk4490d9;
    ::ll::UntypedStorage<4, 4> mUnkc01df0;
    ::ll::UntypedStorage<1, 1> mUnk3ecc66;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void ConsumeBits(int bits);

    MCNAPI int ReadBit();

    MCNAPI uint64 ReadBits(int bits);

    MCNAPI uint ReadExponentialGolomb();

    MCNAPI uint64 ReadLeb128();

    MCNAPI uint ReadNonSymmetric(uint num_values);

    MCNAPI int ReadSignedExponentialGolomb();

    MCNAPI ::std::string ReadString(int num_bytes);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BitstreamReader(::std::string_view);

    explicit BitstreamReader(::webrtc::ArrayView<uchar const>);

    ~BitstreamReader() = default;

#if defined(LL_PLAT_A)
    BitstreamReader(::webrtc::BitstreamReader const&) = default;

    ::webrtc::BitstreamReader& operator=(::webrtc::BitstreamReader const&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BitstreamReader& operator=(BitstreamReader const&);
    BitstreamReader();
#endif

#if defined(LL_PLAT_A)
    BitstreamReader();
#endif
    // NOLINTEND
};

} // namespace webrtc
