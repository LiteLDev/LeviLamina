#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct EnumBinding; }
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleDebugUtilities {

class ScriptDiagnosticsViewChartOptions {
public:
    // ScriptDiagnosticsViewChartOptions inner types define
    enum class DisplayType : int {
        LineChart        = 0,
        StackedLineChart = 1,
        StackedBarChart  = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleDebugUtilities::ScriptDiagnosticsViewChartOptions::DisplayType mDisplayType;
    ::std::optional<::std::string>                                               mYLabel;
    ::std::optional<uint>                                                        mTickRange;
    ::std::optional<double>                                                      mTargetValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ScriptDiagnosticsViewChartOptions();
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::ScriptModuleDebugUtilities::ScriptDiagnosticsViewChartOptions const& other) const;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();

    MCNAPI static ::Scripting::EnumBinding bindTypeEnum();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleDebugUtilities
