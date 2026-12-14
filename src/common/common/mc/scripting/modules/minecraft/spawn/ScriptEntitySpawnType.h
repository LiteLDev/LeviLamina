#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/chunk/EntityType.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptEntitySpawnType {
public:
    // member variables
    // NOLINTBEGIN
    ::br::spawn::EntityType mEntityType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ScriptEntitySpawnType();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptEntitySpawnType(::ScriptModuleMinecraft::ScriptEntitySpawnType const&) = default;

    ScriptEntitySpawnType(::ScriptModuleMinecraft::ScriptEntitySpawnType&&) = default;

    explicit ScriptEntitySpawnType(::br::spawn::EntityType const&);

#if defined(LL_PLAT_A)
    ~ScriptEntitySpawnType() = default;
#endif

    ::ScriptModuleMinecraft::ScriptEntitySpawnType&
    operator=(::ScriptModuleMinecraft::ScriptEntitySpawnType const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptEntitySpawnType();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
