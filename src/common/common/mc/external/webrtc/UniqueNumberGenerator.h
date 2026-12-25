#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

template <typename T0>
class UniqueNumberGenerator {};

template <>
class UniqueNumberGenerator<uint> {
public:
    // UniqueNumberGenerator<uint32_t> inner types define
#if !defined(LL_PLAT_A)
    using value_type = uint;
#endif

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1>  mUnk5a7054;
    ::ll::UntypedStorage<4, 4>  mUnkb51e13;
    ::ll::UntypedStorage<8, 16> mUnkdf56dc;
#else
    union {
        ::ll::UntypedStorage<1, 1> mUnk5a7054;
        ::ll::UntypedStorage<4, 4> mUnkb51e13;
    };
    ::ll::UntypedStorage<8, 24> mUnkdf56dc;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI uint GenerateNumber();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UniqueNumberGenerator() = default;

    explicit UniqueNumberGenerator(::webrtc::ArrayView<uint>);

    ~UniqueNumberGenerator() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UniqueNumberGenerator& operator=(UniqueNumberGenerator const&);
    // NOLINTEND
};

} // namespace webrtc
