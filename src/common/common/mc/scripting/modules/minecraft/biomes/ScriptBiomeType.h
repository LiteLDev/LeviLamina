#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"

// auto generated forward declare list
// clang-format off
class Biome;
class BiomeRegistry;
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptBiomeType {
public:
    // ScriptBiomeType inner types declare
    // clang-format off
    struct Key;
    // clang-format on

    // ScriptBiomeType inner types define
    struct Key {
    public:
        // member variables
        // NOLINTBEGIN
        ::Biome const* mBiomePtr;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::WeakLifetimeScope          mScope;
    ::gsl::not_null<::Biome const*>         mBiome;
    ::gsl::not_null<::BiomeRegistry const*> mBiomeRegistry;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI
    ScriptBiomeType(::Biome const& biome, ::BiomeRegistry const& registry, ::Scripting::WeakLifetimeScope const& scope);

    MCNAPI ScriptBiomeType(::ScriptModuleMinecraft::ScriptBiomeType const&);

    MCNAPI ScriptBiomeType(::ScriptModuleMinecraft::ScriptBiomeType&&);

    MCNAPI ~ScriptBiomeType();
#endif

    MCNAPI ::std::string getId() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptBiomeType(::Biome const& biome, ::BiomeRegistry const& registry, ::Scripting::WeakLifetimeScope const& scope);

    ScriptBiomeType(::ScriptModuleMinecraft::ScriptBiomeType const&) = default;

    ScriptBiomeType(::ScriptModuleMinecraft::ScriptBiomeType&&) = default;

    ~ScriptBiomeType() = default;
#endif

    ::ScriptModuleMinecraft::ScriptBiomeType& operator=(::ScriptModuleMinecraft::ScriptBiomeType&& rhs) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptBiomeType& operator=(ScriptBiomeType const&);
    ScriptBiomeType();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(::Biome const& biome, ::BiomeRegistry const& registry, ::Scripting::WeakLifetimeScope const& scope);

    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptBiomeType const&);

    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptBiomeType&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
