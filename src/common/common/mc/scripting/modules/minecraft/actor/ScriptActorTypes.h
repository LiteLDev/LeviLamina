#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Level;
namespace ScriptModuleMinecraft { class ScriptActorType; }
namespace Scripting { class ModuleBindingBuilder; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptActorTypes {
public:
    // ScriptActorTypes inner types define
    using ActorTypesMap = ::std::
        unordered_map<::std::string, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorType>>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::std::string, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorType>>
                                            mActorTypes;
    ::std::reference_wrapper<::Level const> mLevel;
    bool                                    mRegisteredTypes;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void add(::Scripting::WeakLifetimeScope& scope, ::std::string const& actorName);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptActorTypes(::Level const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptActorTypes();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bind(::Scripting::ModuleBindingBuilder& moduleBuilder, ::Level const& level);
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
