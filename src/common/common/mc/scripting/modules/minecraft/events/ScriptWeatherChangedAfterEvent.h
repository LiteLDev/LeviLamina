#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/scripting/modules/minecraft/ScriptWeatherType.h"
#endif

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { struct ScriptWeatherChangedAfterEventIntermediateData; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptWeatherChangedAfterEvent {
public:
    // ScriptWeatherChangedAfterEvent inner types define
#if !defined(LL_PLAT_A)
    using QueueType = ::ScriptModuleMinecraft::ScriptWeatherChangedAfterEventIntermediateData;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::string mDimension;
    bool          mWasRaining;
    bool          mWasLightning;
    bool          mIsRaining;
    bool          mIsLightning;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptWeatherChangedAfterEvent(
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptWeatherChangedAfterEventIntermediateData> const& eventData,
        ::Scripting::WeakLifetimeScope const&
    );

#if defined(LL_PLAT_A)
    MCNAPI ::ScriptModuleMinecraft::ScriptWeatherType _getNewWeather() const;

    MCNAPI ::ScriptModuleMinecraft::ScriptWeatherType _getPreviousWeather() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWeatherChangedAfterEvent();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();

    MCNAPI static ::Scripting::ClassBinding bindV010();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptWeatherChangedAfterEventIntermediateData> const& eventData,
        ::Scripting::WeakLifetimeScope const&
    );
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
