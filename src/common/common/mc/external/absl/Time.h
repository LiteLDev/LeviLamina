#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace absl { class Duration; }
#if defined(LL_PLAT_A)
namespace absl { class TimeZone; }
#endif
// clang-format on

namespace absl {

class Time {
public:
    // Time inner types declare
    // clang-format off
    struct Breakdown;
    // clang-format on

    // Time inner types define
    struct Breakdown {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>  mUnkd4b728;
        ::ll::UntypedStorage<4, 4>  mUnk580cc5;
        ::ll::UntypedStorage<4, 4>  mUnke7fa52;
        ::ll::UntypedStorage<4, 4>  mUnk3e6b1c;
        ::ll::UntypedStorage<4, 4>  mUnke3a8fd;
        ::ll::UntypedStorage<4, 4>  mUnk38af83;
        ::ll::UntypedStorage<4, 12> mUnk89bcc6;
        ::ll::UntypedStorage<4, 4>  mUnkf1e5b7;
        ::ll::UntypedStorage<4, 4>  mUnkffe052;
        ::ll::UntypedStorage<4, 4>  mUnkb2f5f6;
        ::ll::UntypedStorage<1, 1>  mUnka8b69a;
        ::ll::UntypedStorage<8, 8>  mUnk217eb5;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Breakdown& operator=(Breakdown const&);
        Breakdown();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnkf05ca4;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::absl::Time::Breakdown In(::absl::TimeZone tz) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Time() = default;

    explicit Time(::absl::Duration);

#if defined(LL_PLAT_A)
    Time(::absl::Time const&) = default;

    ::absl::Time& operator=(::absl::Time const&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Time& operator=(Time const&);
#endif
    // NOLINTEND
};

} // namespace absl
