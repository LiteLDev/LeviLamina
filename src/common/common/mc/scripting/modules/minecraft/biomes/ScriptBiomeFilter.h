#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptBiomeFilter {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::string>   mIncludeBiomes;
    ::std::vector<::std::string>   mExcludeBiomes;
    ::std::vector<::std::string>   mIncludeTags;
    ::std::vector<::std::string>   mExcludeTags;
    ::Scripting::WeakLifetimeScope mScope;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptBiomeFilter(::ScriptModuleMinecraft::ScriptBiomeFilter const&);

    MCNAPI ::std::optional<::std::vector<::std::string>> getExcludeBiomes() const;

    MCNAPI ::std::optional<::std::vector<::std::string>> getExcludeTags() const;

    MCNAPI ::std::optional<::std::vector<::std::string>> getIncludeBiomes() const;

    MCNAPI ::std::optional<::std::vector<::std::string>> getIncludeTags() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isEmpty() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void
    setBiomes(::std::vector<::std::string>& biomeContainer, ::std::optional<::std::vector<::std::string>> biomes);
#endif

    MCNAPI void setExcludeBiomes(::std::optional<::std::vector<::std::string>> biomes);

    MCNAPI void setExcludeTags(::std::optional<::std::vector<::std::string>> tags);

    MCNAPI void setIncludeBiomes(::std::optional<::std::vector<::std::string>> biomes);

    MCNAPI void setIncludeTags(::std::optional<::std::vector<::std::string>> tags);

#if !defined(LL_PLAT_A)
    MCNAPI void setTags(::std::vector<::std::string>& tagContainer, ::std::optional<::std::vector<::std::string>> tags);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~ScriptBiomeFilter();

    MCNAPI ::ScriptModuleMinecraft::ScriptBiomeFilter& operator=(::ScriptModuleMinecraft::ScriptBiomeFilter&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptBiomeFilter() = default;

    explicit ScriptBiomeFilter(::Scripting::WeakLifetimeScope);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptBiomeFilter& operator=(ScriptBiomeFilter const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptBiomeFilter const&);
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
