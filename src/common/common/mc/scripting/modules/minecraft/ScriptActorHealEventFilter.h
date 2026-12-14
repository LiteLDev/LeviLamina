#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/ScriptActorFilter.h"
#include "mc/world/actor/ActorHealCause.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft::EventFilters { struct ScriptActorHealEventFilterData; }
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft::EventFilters {

struct ScriptActorHealEventFilter {
public:
    // ScriptActorHealEventFilter inner types define
    using Data = ::ScriptModuleMinecraft::EventFilters::ScriptActorHealEventFilterData;

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::ScriptModuleMinecraft::ScriptActorFilter> mActorFilter;
    ::std::optional<::std::vector<::ActorHealCause>>            mAllowedHealCauses;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ScriptActorHealEventFilter(::ScriptModuleMinecraft::EventFilters::ScriptActorHealEventFilter const&);
#endif

    MCNAPI ~ScriptActorHealEventFilter();

#if !defined(LL_PLAT_A)
    MCNAPI ::ScriptModuleMinecraft::EventFilters::ScriptActorHealEventFilter&
    operator=(::ScriptModuleMinecraft::EventFilters::ScriptActorHealEventFilter const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool shouldAllow(::ScriptModuleMinecraft::EventFilters::ScriptActorHealEventFilterData const& data) const;

    MCNAPI ::ScriptModuleMinecraft::EventFilters::ScriptActorHealEventFilter&
    operator=(::ScriptModuleMinecraft::EventFilters::ScriptActorHealEventFilter&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ScriptActorHealEventFilter& operator=(ScriptActorHealEventFilter const&);
    ScriptActorHealEventFilter();
    ScriptActorHealEventFilter(ScriptActorHealEventFilter const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::EventFilters::ScriptActorHealEventFilter const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft::EventFilters
