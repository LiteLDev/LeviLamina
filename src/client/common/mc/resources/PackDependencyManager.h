#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/function_ref.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class PackManifest;
#endif
namespace mce { class UUID; }
struct PackIdVersion;
// clang-format on

namespace PackDependencyManager {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::vector<::PackIdVersion> getMissingDependencyIdentities(
    ::brstd::function_ref<bool(::PackIdVersion const&) const, bool(::PackIdVersion const&)> hasPack,
    ::std::vector<::PackIdVersion> const&                                                   dependencyIdentities
);
#endif

MCNAPI bool isNativeModule(::mce::UUID const& uuid);

#if defined(LL_PLAT_A)
MCNAPI ::std::vector<::PackIdVersion> getMissingDependencyIdentities(
    ::brstd::function_ref<bool(::PackIdVersion const&) const, bool(::PackIdVersion const&)> const hasPack,
    ::std::vector<::PackIdVersion> const&                                                         dependencyIdentities
);

MCNAPI bool packIsDependedUpon(::PackManifest const& depended, ::PackManifest const& depender);
#endif
// NOLINTEND

} // namespace PackDependencyManager
