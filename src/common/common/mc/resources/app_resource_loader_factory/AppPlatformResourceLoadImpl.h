#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/move_only_function.h"
#include "mc/resources/IAppResourceLoadImpl.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Core { class Path; }
namespace Core { class PathView; }
namespace mce { struct Image; }
// clang-format on

namespace AppResourceLoaderFactory {

class AppPlatformResourceLoadImpl : public ::IAppResourceLoadImpl {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> LL_PLATVAL_CA(mUnk4cafee, mUnk8cbfcb);
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Core::Path getPath() const /*override*/;

    virtual ::Bedrock::Result<::std::string> readAssetFile(::Core::PathView filename) const /*override*/;

    virtual ::mce::Image loadTexture(::Core::Path const& fileName) const /*override*/;

#if !defined(LL_PLAT_S)
    virtual ~AppPlatformResourceLoadImpl() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit AppPlatformResourceLoadImpl(::brstd::move_only_function<::Core::Path() const>);
#endif

#if defined(LL_PLAT_A)
    explicit AppPlatformResourceLoadImpl(::brstd::move_only_function<::Core::Path() const>);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AppPlatformResourceLoadImpl& operator=(AppPlatformResourceLoadImpl const&);
    AppPlatformResourceLoadImpl();
    AppPlatformResourceLoadImpl(AppPlatformResourceLoadImpl const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::Core::Path $getPath() const;

    MCNAPI ::Bedrock::Result<::std::string> $readAssetFile(::Core::PathView filename) const;

    MCNAPI ::mce::Image $loadTexture(::Core::Path const& fileName) const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace AppResourceLoaderFactory
