#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/entity/enums/ClientInputLockCategory.h"

// auto generated forward declare list
// clang-format off
class Player;
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class ClassBindingBuilder; }
struct ClientInputLockComponent;
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptPlayerInputPermissions {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakEntityRef mPlayer;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::ClientInputLockComponent* _tryGetClientInputLockComponent() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptPlayerInputPermissions(::Player const&);

    ScriptPlayerInputPermissions(::ScriptModuleMinecraft::ScriptPlayerInputPermissions const&) = default;

    ScriptPlayerInputPermissions(::ScriptModuleMinecraft::ScriptPlayerInputPermissions&&) = default;

    explicit ScriptPlayerInputPermissions(::WeakEntityRef const&);

    ~ScriptPlayerInputPermissions() = default;

    ::ScriptModuleMinecraft::ScriptPlayerInputPermissions&
    operator=(::ScriptModuleMinecraft::ScriptPlayerInputPermissions const&) = default;

    ::ScriptModuleMinecraft::ScriptPlayerInputPermissions&
    operator=(::ScriptModuleMinecraft::ScriptPlayerInputPermissions&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPlayerInputPermissions();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _makeCategoryPropertyBinding(
        ::Scripting::ClassBindingBuilder<::ScriptModuleMinecraft::ScriptPlayerInputPermissions>& classBuilder,
        ::ClientInputLockCategory                                                                category
    );

    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
