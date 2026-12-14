#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class IAppResourceLoadImpl;
class ResourceLoader;
namespace Core { class Path; }
// clang-format on

namespace AppResourceLoaderFactory {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::unique_ptr<::ResourceLoader>
createAppResourceLoader(::brstd::move_only_function<::Core::Path() const> getPath);

MCNAPI ::std::unique_ptr<::IAppResourceLoadImpl>
createAppResourceLoaderImpl(::brstd::move_only_function<::Core::Path() const> getPath);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::unique_ptr<::ResourceLoader>
createAppResourceLoader(::brstd::move_only_function<::Core::Path() const> getPath);

MCNAPI ::std::unique_ptr<::IAppResourceLoadImpl>
createAppResourceLoaderImpl(::brstd::move_only_function<::Core::Path() const> getPath);
#endif
// NOLINTEND

} // namespace AppResourceLoaderFactory
