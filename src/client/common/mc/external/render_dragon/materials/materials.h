#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/deps/core/resource/ResourceFileSystem.h"
#include "mc/external/render_dragon/materials/CompiledMaterialManager.h"
#endif
#if defined(LL_PLAT_A)
#include "mc/external/render_dragon/materials/SamplerSlotType.h"
#include "mc/external/render_dragon/materials/definition/SamplerType.h"
#endif
#include "mc/external/render_dragon/materials/definition/ShaderCodePlatform.h"

// auto generated forward declare list
// clang-format off
namespace dragon::materials { struct PlatformSupport; }
// clang-format on

namespace dragon::materials {

// functions
// NOLINTBEGIN
MCNAPI ::dragon::materials::PlatformSupport getPlatformSupportFromString(::std::string const& s);

MCNAPI ::std::string shaderPlatformToString(::dragon::materials::ShaderCodePlatform shaderCodePlatform);

#if defined(LL_PLAT_A)
MCNAPI uint getComputeMaxThreadGroupSize(::dragon::materials::ShaderCodePlatform platform);

MCNAPI ::dragon::materials::PlatformSupport const& getHiDefPlatforms();

MCNAPI bool isPlatformSupported(
    ::dragon::materials::PlatformSupport    supportInfo,
    ::dragon::materials::ShaderCodePlatform platformName
);

MCNAPI ::dragon::materials::SamplerSlotType
_getSamplerSlotType(::dragon::materials::definition::SamplerType samplerType);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<uint[]> kShaderCodePlatformComputeMaxThreadGroupSize();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<uint[14]> kShaderCodePlatformComputeMaxThreadGroupSize();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const*[]> kShaderCodePlatformNames();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const* [14]> kShaderCodePlatformNames();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::
    map<::dragon::materials::CompiledMaterialManager::MaterialRepositoryIndexLocation, ::ResourceFileSystem> const&
    materialResourceDirectories();
#endif
// NOLINTEND

} // namespace dragon::materials
