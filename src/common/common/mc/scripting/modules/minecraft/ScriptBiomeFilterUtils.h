#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/BiomeFilterInclusion.h"

// auto generated forward declare list
// clang-format off
class Biome;
class BiomeRegistry;
namespace Scripting { struct InvalidArgumentError; }
// clang-format on

namespace ScriptModuleMinecraft::ScriptBiomeFilterUtils {

// functions
// NOLINTBEGIN
MCNAPI ::ScriptModuleMinecraft::ScriptBiomeFilterUtils::BiomeFilterInclusion filterIncludesBiome(
    ::Biome const&                              biome,
    ::BiomeRegistry const&                      registry,
    ::std::unordered_set<::Biome const*> const& includeBiomes,
    ::std::unordered_set<::Biome const*> const& excludeBiomes,
    ::std::vector<::std::string> const&         includeTags,
    ::std::vector<::std::string> const&         excludeTags,
    ::std::unordered_map<::Biome const*, ::ScriptModuleMinecraft::ScriptBiomeFilterUtils::BiomeFilterInclusion>&
        biomeInclusionCache
);

#if !defined(LL_PLAT_A)
MCNAPI ::std::optional<::Scripting::InvalidArgumentError> populateBiomes(
    ::BiomeRegistry const&                registry,
    ::std::vector<::std::string>          inBiomeNames,
    ::std::unordered_set<::Biome const*>& outBiomes
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::optional<::Scripting::InvalidArgumentError> populateBiomes(
    ::BiomeRegistry const&                registry,
    ::std::vector<::std::string> const    inBiomeNames,
    ::std::unordered_set<::Biome const*>& outBiomes
);
#endif
// NOLINTEND

} // namespace ScriptModuleMinecraft::ScriptBiomeFilterUtils
