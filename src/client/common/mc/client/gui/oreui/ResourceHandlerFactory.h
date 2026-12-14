#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
namespace Gameface { class IResourceHandler; }
namespace Gameface { class ResourceHandlerBroker; }
namespace OreUI { struct RegisterResourceHandlersArguments; }
// clang-format on

namespace OreUI {

struct ResourceHandlerFactory {
public:
    // ResourceHandlerFactory inner types define
#if defined(LL_PLAT_C)
    using Factory = ::brstd::move_only_function<
        ::std::unique_ptr<::Gameface::IResourceHandler>(::OreUI::RegisterResourceHandlersArguments const&) const>;
#endif
#if defined(LL_PLAT_A)
    using Factory = ::brstd::move_only_function<
        ::std::unique_ptr<::Gameface::IResourceHandler>(::OreUI::RegisterResourceHandlersArguments const&) const>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64> mCreateHybridResourceHandler;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64> mCreatePackResourceHandler;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64> mCreateRegisteredResourceHandler;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64> mCreateQRCodeResourceHandler;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64> mCreateStructureResourceHandler;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64> mCreateProfileImageResourceHandler;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64> mCreateHTTPResourceHandler;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64> mCreateGeometryAtlasResourceHandler;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64> mCreateMinimapResourceHandler;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ResourceHandlerFactory(::OreUI::ResourceHandlerFactory&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ResourceHandlerFactory& operator=(ResourceHandlerFactory const&);
    ResourceHandlerFactory();
    ResourceHandlerFactory(ResourceHandlerFactory const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::unique_ptr<::Gameface::ResourceHandlerBroker> createResourceHandlerBroker(
        ::OreUI::ResourceHandlerFactory const&            factory,
        ::OreUI::RegisterResourceHandlersArguments const& args
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::ResourceHandlerFactory&&);
    // NOLINTEND
};

} // namespace OreUI
