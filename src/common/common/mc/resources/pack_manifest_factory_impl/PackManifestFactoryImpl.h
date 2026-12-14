#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class AppPlatform;
class I18n;
class PackCapabilityRegistry;
class PackManifestFactory;
#if !defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace PackManifestFactoryImpl {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::unique_ptr<::cereal::ReflectionCtx> createCerealContext();
#endif

MCNAPI ::std::unique_ptr<::PackManifestFactory>
createPackManifestFactory(::AppPlatform& platform, ::I18n& loc, ::PackCapabilityRegistry const& capabilities);
// NOLINTEND

} // namespace PackManifestFactoryImpl
