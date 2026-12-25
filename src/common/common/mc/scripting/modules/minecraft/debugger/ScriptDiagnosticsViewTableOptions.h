#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct EnumBinding; }
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleDebugUtilities {

class ScriptDiagnosticsViewTableOptions {
public:
    // ScriptDiagnosticsViewTableOptions inner types define
    enum class DisplayType : int {
        Table            = 0,
        MultiColumnTable = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleDebugUtilities::ScriptDiagnosticsViewTableOptions::DisplayType mDisplayType;
    ::std::optional<::std::string>                                               mKeyLabel;
    ::std::optional<::std::vector<::std::string>>                                mValueLabels;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptDiagnosticsViewTableOptions();

#if !defined(LL_PLAT_A)
    MCNAPI ::ScriptModuleDebugUtilities::ScriptDiagnosticsViewTableOptions&
    operator=(::ScriptModuleDebugUtilities::ScriptDiagnosticsViewTableOptions const&);
#endif

    MCNAPI bool operator==(::ScriptModuleDebugUtilities::ScriptDiagnosticsViewTableOptions const& other) const;

#if defined(LL_PLAT_A)
    MCNAPI ScriptDiagnosticsViewTableOptions(::ScriptModuleDebugUtilities::ScriptDiagnosticsViewTableOptions const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptDiagnosticsViewTableOptions();
    ScriptDiagnosticsViewTableOptions(ScriptDiagnosticsViewTableOptions const&);
#endif

#if defined(LL_PLAT_A)
    ScriptDiagnosticsViewTableOptions& operator=(ScriptDiagnosticsViewTableOptions const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();

    MCNAPI static ::Scripting::EnumBinding bindTypeEnum();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleDebugUtilities::ScriptDiagnosticsViewTableOptions const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleDebugUtilities
