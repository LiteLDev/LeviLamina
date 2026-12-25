#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleMinecraft {

template <typename T0, typename T1>
class ScriptVectorIterator : public ::Scripting::WeakHandleFromThis<T0> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<T1> mValues;
    uint64            mIndex;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptVectorIterator(::std::vector<T1>&&);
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
