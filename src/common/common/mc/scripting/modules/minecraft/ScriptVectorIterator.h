#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { class ScriptActor; }
namespace ScriptModuleMinecraft { class ScriptActorIterator; }
namespace ScriptModuleMinecraft { class ScriptPlayer; }
namespace ScriptModuleMinecraft { class ScriptPlayerIterator; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleMinecraft {

template <typename T0, typename T1>
class ScriptVectorIterator {};

template <>
class ScriptVectorIterator<
    ::ScriptModuleMinecraft::ScriptActorIterator,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActor>>
: public ::Scripting::WeakHandleFromThis<::ScriptModuleMinecraft::ScriptActorIterator> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActor>> mValues;
    uint64                                                                                    mIndex;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptVectorIterator(
        ::std::vector<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActor>>&&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptVectorIterator();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind(::std::string const& name);
    // NOLINTEND
};

template <>
class ScriptVectorIterator<
    ::ScriptModuleMinecraft::ScriptPlayerIterator,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer>>
: public ::Scripting::WeakHandleFromThis<::ScriptModuleMinecraft::ScriptPlayerIterator> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer>> mValues;
    uint64                                                                                     mIndex;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptVectorIterator(
        ::std::vector<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer>>&&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptVectorIterator();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind(::std::string const& name);
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
