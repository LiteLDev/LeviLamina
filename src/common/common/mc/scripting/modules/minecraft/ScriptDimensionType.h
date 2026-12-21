#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/dimension/DimensionType.h"

// auto generated forward declare list
// clang-format off
class DimensionManager;
namespace Scripting { class ModuleBindingBuilder; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptDimensionType {
public:
    // ScriptDimensionType inner types declare
    // clang-format off
    struct Key;
    // clang-format on

    // ScriptDimensionType inner types define
    struct Key {
    public:
        // member variables
        // NOLINTBEGIN
        ::DimensionType mDimensionType;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::DimensionType mDimensionType;
    ::std::string   mTypeId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ScriptDimensionType();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::DimensionType getDimensionType() const;

    MCNAPI bool operator==(::ScriptModuleMinecraft::ScriptDimensionType const& other) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptDimensionType(::DimensionType, ::std::string);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptDimensionType();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bind(::Scripting::ModuleBindingBuilder& module);

    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptDimensionType> getOrCreateHandle(
        ::DimensionType                       dimensionType,
        ::DimensionManager const&             dimensionManager,
        ::Scripting::WeakLifetimeScope const& scope
    );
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
