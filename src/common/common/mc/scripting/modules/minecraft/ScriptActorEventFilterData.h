#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/legacy/ActorUniqueID.h"

// auto generated forward declare list
// clang-format off
class Actor;
namespace ScriptModuleMinecraft { struct ScriptActorData; }
// clang-format on

namespace ScriptModuleMinecraft::EventFilters {

struct ScriptActorEventFilterData {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID mActorId;
    ::HashedString  mTypeIdHash;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ScriptActorEventFilterData(::Actor const& actor);

    MCNAPI explicit ScriptActorEventFilterData(::ScriptModuleMinecraft::ScriptActorData const& data);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ~ScriptActorEventFilterData();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ScriptActorEventFilterData(::Actor const& actor);
#endif

    ScriptActorEventFilterData(::ActorUniqueID const&, ::HashedString const&);

#if !defined(LL_PLAT_A)
    explicit ScriptActorEventFilterData(::ScriptModuleMinecraft::ScriptActorData const& data);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptActorEventFilterData();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Actor const& actor);

    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptActorData const& data);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft::EventFilters
