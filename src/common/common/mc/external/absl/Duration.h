#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl {

class Duration {
public:
    // Duration inner types declare
    // clang-format off
    class HiRep;
    // clang-format on

    // Duration inner types define
    class HiRep : public ::ll::IndirectReturn<HiRep> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk7e40b4;
        ::ll::UntypedStorage<4, 4> mUnk3e2c79;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        HiRep() = default;

        HiRep(::absl::Duration::HiRep const&) = default;

        explicit HiRep(int64 const);

        ::absl::Duration::HiRep& operator=(::absl::Duration::HiRep const&) = default;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        HiRep& operator=(HiRep const&);
        HiRep();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8> mUnk99e838;
    ::ll::UntypedStorage<4, 4> mUnk3c44d7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::absl::Duration& operator%=(::absl::Duration rhs);

    MCNAPI ::absl::Duration& operator*=(double r);

    MCNAPI ::absl::Duration& operator*=(int64 r);

    MCNAPI ::absl::Duration& operator+=(::absl::Duration rhs);

    MCNAPI ::absl::Duration& operator-=(::absl::Duration rhs);

    MCNAPI ::absl::Duration& operator/=(double r);

    MCNAPI ::absl::Duration& operator/=(int64 r);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Duration() = default;

    Duration(int64, uint);

#if defined(LL_PLAT_A)
    Duration(::absl::Duration const&) = default;

    ::absl::Duration& operator=(::absl::Duration const&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Duration& operator=(Duration const&);
#endif
    // NOLINTEND
};

} // namespace absl
