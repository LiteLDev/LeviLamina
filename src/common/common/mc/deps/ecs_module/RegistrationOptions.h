#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct TickingSystemWithInfo;
// clang-format on

namespace ECSModule {

struct RegistrationOptions {
public:
    // RegistrationOptions inner types define
    using ExtraSystemInjector = ::std::vector<::TickingSystemWithInfo> (*)();

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnk932cf3;
    ::ll::UntypedStorage<1, 1>  mUnk2b4915;
    ::ll::UntypedStorage<1, 1>  mUnkda5e8c;
    ::ll::UntypedStorage<1, 1>  mUnk3fc97f;
    ::ll::UntypedStorage<8, 32> mUnk54829d;
    ::ll::UntypedStorage<2, 12> mUnk7c897a;
    ::ll::UntypedStorage<8, 8>  mUnk827e0f;
    ::ll::UntypedStorage<8, 8>  mUnk886643;
    ::ll::UntypedStorage<8, 8>  mUnk72ba91;
    ::ll::UntypedStorage<8, 8>  mUnk12d086;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RegistrationOptions& operator=(RegistrationOptions const&);
    RegistrationOptions();
#endif
    // NOLINTEND
};

} // namespace ECSModule
