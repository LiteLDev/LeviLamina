#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/ScriptActorEventFilterData.h"

// auto generated forward declare list
// clang-format off
class HashedString;
#if defined(LL_PLAT_A)
namespace ScriptModuleMinecraft { struct ScriptActorData; }
#endif
struct ActorUniqueID;
// clang-format on

namespace ScriptModuleMinecraft::EventFilters {

struct ScriptDataDrivenActorTriggerEventFilterData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                     mEventType;
    ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilterData mActorData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ScriptDataDrivenActorTriggerEventFilterData(
        ::std::string const&   eventType,
        ::ActorUniqueID const& actorId,
        ::HashedString const&  typeIdHash
    );
#endif

    MCNAPI ~ScriptDataDrivenActorTriggerEventFilterData();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ScriptDataDrivenActorTriggerEventFilterData(
        ::std::string const&   eventType,
        ::ActorUniqueID const& actorId,
        ::HashedString const&  typeIdHash
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptDataDrivenActorTriggerEventFilterData();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::ScriptModuleMinecraft::EventFilters::ScriptDataDrivenActorTriggerEventFilterData
    create(::std::string const& eventType, ::ScriptModuleMinecraft::ScriptActorData const& actor);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(::std::string const& eventType, ::ActorUniqueID const& actorId, ::HashedString const& typeIdHash);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft::EventFilters
