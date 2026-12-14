#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace absl { class uint128; }
#endif
// clang-format on

namespace absl {

class int128 {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<8, 8> mUnke71cf1;
    ::ll::UntypedStorage<8, 8> mUnka84de6;
#endif
#if defined(LL_PLAT_A)
    ::ll::UntypedStorage<16, 16> mUnk9b60c5;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::string ToString() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    int128() = default;

    explicit int128(::absl::uint128);

    explicit int128(long double);

    explicit int128(float);

    explicit int128(double);

    explicit int128(__int128);

    explicit int128(int);

    explicit int128(int64);

    int128(int64, uint64);

    explicit int128(unsigned __int128);

    explicit int128(uint);

    explicit int128(uint64);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    int128& operator=(int128 const&);
    int128();
#endif

#if defined(LL_PLAT_A)
    int128& operator=(int128 const&);
#endif
    // NOLINTEND
};

} // namespace absl

namespace absl {

// free functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI ::std::ostream& operator<<(::std::ostream& os, ::absl::int128 v);
#endif
// NOLINTEND

} // namespace absl
