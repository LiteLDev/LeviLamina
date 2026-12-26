#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl {

class TimeZone : public ::ll::IndirectReturn<TimeZone> {
public:
    // TimeZone inner types declare
    // clang-format off
    struct CivilInfo;
    struct CivilTransition;
    struct TimeInfo;
    // clang-format on

    // TimeZone inner types define
    struct CivilInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mUnk34b21b;
        ::ll::UntypedStorage<4, 12> mUnk59a07a;
        ::ll::UntypedStorage<4, 4>  mUnkce18b6;
        ::ll::UntypedStorage<1, 1>  mUnkd7a169;
        ::ll::UntypedStorage<8, 8>  mUnk1939b1;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        CivilInfo& operator=(CivilInfo const&);
        CivilInfo();
#endif
        // NOLINTEND
    };

    struct CivilTransition {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mUnkea203e;
        ::ll::UntypedStorage<8, 16> mUnk98efe6;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        CivilTransition& operator=(CivilTransition const&);
        CivilTransition();
#endif
        // NOLINTEND
    };

    struct TimeInfo {
    public:
        // TimeInfo inner types define
        enum class CivilKind : LL_PLATVAL_CA(int, uint){
            Unique   = 0,
            Skipped  = 1,
            Repeated = 2,
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>  mUnkbe23a6;
        ::ll::UntypedStorage<4, 12> mUnkb03b46;
        ::ll::UntypedStorage<4, 12> mUnka86bcb;
        ::ll::UntypedStorage<4, 12> mUnk33f010;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        TimeInfo& operator=(TimeInfo const&);
        TimeInfo();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<8, 8> mUnke09c4d;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TimeZone() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TimeZone& operator=(TimeZone const&);
#endif

#if defined(LL_PLAT_A)
    TimeZone();
#endif
    // NOLINTEND
};

} // namespace absl
