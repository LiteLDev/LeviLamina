#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { class ScriptActorType; }
namespace ScriptModuleMinecraft { class ScriptActorTypeIterator; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleMinecraft {

template <typename T0, typename T1>
class ScriptMapValueIterator {};

template <>
class ScriptMapValueIterator<
    ::ScriptModuleMinecraft::ScriptActorTypeIterator,
    ::std::unordered_map<::std::string, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorType>>>
: public ::Scripting::WeakHandleFromThis<::ScriptModuleMinecraft::ScriptActorTypeIterator> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::reference_wrapper<::std::unordered_map<
        ::std::string,
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorType>>>
        mMap;
#if !defined(LL_PLAT_A)
    ::std::_List_iterator<::std::_List_val<::std::_List_simple_types<::std::pair<
        ::std::string const,
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorType>>>>>
        mIterator;
#endif
#if defined(LL_PLAT_A)
    ::std::__hash_map_iterator<::std::__hash_iterator<::std::__hash_node<
        ::std::__hash_value_type<
            ::std::string,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorType>>,
        void*>*>>
        mIterator;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptMapValueIterator(
        ::std::unordered_map<
            ::std::string,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorType>>&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptMapValueIterator();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind(::std::string const& name);
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
