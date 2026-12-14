#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace absl { class int128; }
#endif
// clang-format on

namespace absl {

#if !defined(LL_PLAT_A)
class uint128
#else
class alignas(16) uint128
#endif
{
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkc9a004;
    ::ll::UntypedStorage<8, 8> mUnkc226c5;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::string ToString() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::absl::uint128& operator<<=(int amount);

    MCNAPI ::absl::uint128& operator>>=(int amount);
#endif

#if defined(LL_PLAT_A)
    MCNAPI explicit uint128(long double v);

    MCNAPI explicit uint128(float v);

    MCNAPI explicit uint128(double v);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    uint128() = default;

    explicit uint128(::absl::int128);

    explicit uint128(__int128);

    explicit uint128(int);

    explicit uint128(int64);

    explicit uint128(unsigned __int128);

    explicit uint128(uint);

    explicit uint128(uint64);

    uint128(uint64, uint64);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    uint128& operator=(uint128 const&);
    uint128();
#endif

#if defined(LL_PLAT_A)
    uint128& operator=(uint128 const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(long double v);

    MCNAPI void* $constructor(float v);

    MCNAPI void* $constructor(double v);
#endif
    // NOLINTEND
};

} // namespace absl

namespace absl {

// free functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI ::std::ostream& operator<<(::std::ostream& os, ::absl::uint128 v);
#endif
// NOLINTEND

} // namespace absl
