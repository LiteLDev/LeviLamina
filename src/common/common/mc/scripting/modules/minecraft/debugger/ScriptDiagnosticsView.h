#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/diagnostics/DebuggerDiagnosticsView.h"

// auto generated forward declare list
// clang-format off
class ServerLevel;
namespace ScriptModuleDebugUtilities { class ScriptStat; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleDebugUtilities {

class ScriptDiagnosticsView {
public:
    // member variables
    // NOLINTBEGIN
    ::ServerLevel const&                                    mLevel;
    ::DebuggerDiagnosticsView                               mData;
    ::std::vector<::ScriptModuleDebugUtilities::ScriptStat> mPendingStats;
    uint64                                                  mLastPushTick;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::DebuggerDiagnosticsView createTabData(::std::string_view tabName) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptDiagnosticsView(::DebuggerDiagnosticsView, ::ServerLevel const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptDiagnosticsView& operator=(ScriptDiagnosticsView const&);
    ScriptDiagnosticsView();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND
};

} // namespace ScriptModuleDebugUtilities
