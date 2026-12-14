#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class IWatchdog; }
// clang-format on

namespace Scripting {

class WatchdogPhaseScope : public ::ll::IndirectReturn<WatchdogPhaseScope> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk9b2026;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WatchdogPhaseScope() = default;

    WatchdogPhaseScope(::Scripting::IWatchdog*, ::std::string, ::std::chrono::microseconds);

    WatchdogPhaseScope(::Scripting::WatchdogPhaseScope const&) = default;

    WatchdogPhaseScope(::Scripting::WatchdogPhaseScope&&) = default;

    ~WatchdogPhaseScope() = default;

    ::Scripting::WatchdogPhaseScope& operator=(::Scripting::WatchdogPhaseScope const&) = default;

    ::Scripting::WatchdogPhaseScope& operator=(::Scripting::WatchdogPhaseScope&&) = default;
    // NOLINTEND
};

} // namespace Scripting
