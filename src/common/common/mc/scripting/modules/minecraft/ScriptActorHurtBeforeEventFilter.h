#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/actor/ActorDamageCause.h"
#include "mc/scripting/modules/minecraft/ScriptActorFilter.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft::EventFilters { struct ScriptActorHurtBeforeEventFilterData; }
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft::EventFilters {

struct ScriptActorHurtBeforeEventFilter {
public:
    // ScriptActorHurtBeforeEventFilter inner types define
    using Data = ::ScriptModuleMinecraft::EventFilters::ScriptActorHurtBeforeEventFilterData;

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::ScriptModuleMinecraft::ScriptActorFilter>             mActorFilter;
    ::std::optional<::std::vector<::SharedTypes::Legacy::ActorDamageCause>> mAllowedDamageCauses;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI
    ScriptActorHurtBeforeEventFilter(::ScriptModuleMinecraft::EventFilters::ScriptActorHurtBeforeEventFilter const&);
#endif

    MCNAPI ~ScriptActorHurtBeforeEventFilter();

#if !defined(LL_PLAT_A)
    MCNAPI ::ScriptModuleMinecraft::EventFilters::ScriptActorHurtBeforeEventFilter&
    operator=(::ScriptModuleMinecraft::EventFilters::ScriptActorHurtBeforeEventFilter const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool
    shouldAllow(::ScriptModuleMinecraft::EventFilters::ScriptActorHurtBeforeEventFilterData const& data) const;

    MCNAPI ::ScriptModuleMinecraft::EventFilters::ScriptActorHurtBeforeEventFilter&
    operator=(::ScriptModuleMinecraft::EventFilters::ScriptActorHurtBeforeEventFilter&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ScriptActorHurtBeforeEventFilter& operator=(ScriptActorHurtBeforeEventFilter const&);
    ScriptActorHurtBeforeEventFilter();
    ScriptActorHurtBeforeEventFilter(ScriptActorHurtBeforeEventFilter const&);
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
    MCNAPI void* $constructor(::ScriptModuleMinecraft::EventFilters::ScriptActorHurtBeforeEventFilter const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft::EventFilters
