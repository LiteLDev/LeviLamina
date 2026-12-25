#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { class ScriptActor; }
namespace ScriptModuleMinecraft::EventFilters { struct ScriptActorEventFilterData; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct InterfaceBinding; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
struct ActorUniqueID;
// clang-format on

namespace ScriptModuleMinecraft::EventFilters {

struct ScriptActorEventFilter {
public:
    // ScriptActorEventFilter inner types define
    using Data = ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilterData;

    using Invalidator = ::ActorUniqueID;

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::std::vector<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActor>>>
                                                    mSpecificActors;
    ::std::optional<::std::vector<::std::string>>   mActorTypes;
    ::std::optional<::std::vector<::ActorUniqueID>> mProcessedUniqueIds;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptActorEventFilter();

    virtual bool shouldAllow(::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilterData const& filterData);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptActorEventFilter(::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter const&);

#if defined(LL_PLAT_A)
    MCNAPI bool isInvalidated(::ActorUniqueID const& actorId);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter&
    operator=(::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter const&);
#endif

    MCNAPI void process();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ScriptActorEventFilter& operator=(ScriptActorEventFilter const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();

    MCNAPI static ::Scripting::ClassBinding bindV010();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilter const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $shouldAllow(::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilterData const& filterData);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft::EventFilters
