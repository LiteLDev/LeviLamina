#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Scripting::QuickJS { class ContextTimings; }
#endif
// clang-format on

namespace Scripting::QuickJS {

class WatchdogPhase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkcc5aab;
    ::ll::UntypedStorage<8, 24>                    mUnk39afc2;
    ::ll::UntypedStorage<8, 8>                     mUnk41e28a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::Scripting::QuickJS::ContextTimings&
    addContextTimings(::Scripting::QuickJS::ContextTimings&& contextTimings);

    MCNAPI ~WatchdogPhase();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WatchdogPhase() = default;

    explicit WatchdogPhase(::std::string);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WatchdogPhase& operator=(WatchdogPhase const&);
#endif

#if defined(LL_PLAT_A)
    WatchdogPhase& operator=(WatchdogPhase const&);
    WatchdogPhase(WatchdogPhase const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Scripting::QuickJS
