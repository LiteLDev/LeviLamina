#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class ActiveDirectoryIdentity;
class AppPlatform;
namespace Core { class PathView; }
namespace Social { class IUserManager; }
struct MinecraftEventingDependencies;
// clang-format on

namespace ClientMinecraftEventingDependencies {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI void createClientDependencies(
    ::MinecraftEventingDependencies&                                deps,
    ::Core::PathView                                                loggingPath,
    ::AppPlatform&                                                  platform,
    ::Social::IUserManager&                                         userManager,
    ::brstd::move_only_function<::ActiveDirectoryIdentity*() const> getNullableActiveDirectory
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void createClientDependencies(
    ::MinecraftEventingDependencies&                                deps,
    ::Core::PathView                                                loggingPath,
    ::AppPlatform&                                                  platform,
    ::Social::IUserManager&                                         userManager,
    ::brstd::move_only_function<::ActiveDirectoryIdentity*() const> getNullableActiveDirectory
);
#endif
// NOLINTEND

} // namespace ClientMinecraftEventingDependencies
