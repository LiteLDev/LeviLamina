#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/GeometryProtocolType.h"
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
#if defined(LL_PLAT_C)
    ::brstd::move_only_function<
        ::std::unique_ptr<::Gameface::IResourceHandler>(::OreUI::RegisterResourceHandlersArguments const&) const>
        mCreateHybridResourceHandler;
#endif
#if defined(LL_PLAT_A)
    ::brstd::move_only_function<
        ::std::unique_ptr<::Gameface::IResourceHandler>(::OreUI::RegisterResourceHandlersArguments const&) const>
        mCreateHybridResourceHandler;
#endif
#if defined(LL_PLAT_C)
    ::brstd::move_only_function<
        ::std::unique_ptr<::Gameface::IResourceHandler>(::OreUI::RegisterResourceHandlersArguments const&) const>
        mCreatePackResourceHandler;
#endif
#if defined(LL_PLAT_A)
    ::brstd::move_only_function<
        ::std::unique_ptr<::Gameface::IResourceHandler>(::OreUI::RegisterResourceHandlersArguments const&) const>
        mCreatePackResourceHandler;
#endif
#if defined(LL_PLAT_C)
    ::brstd::move_only_function<
        ::std::unique_ptr<::Gameface::IResourceHandler>(::OreUI::RegisterResourceHandlersArguments const&) const>
        mCreateRegisteredResourceHandler;
#endif
#if defined(LL_PLAT_A)
    ::brstd::move_only_function<
        ::std::unique_ptr<::Gameface::IResourceHandler>(::OreUI::RegisterResourceHandlersArguments const&) const>
        mCreateRegisteredResourceHandler;
#endif
#if defined(LL_PLAT_C)
    ::brstd::move_only_function<
        ::std::unique_ptr<::Gameface::IResourceHandler>(::OreUI::RegisterResourceHandlersArguments const&) const>
        mCreateQRCodeResourceHandler;
#endif
#if defined(LL_PLAT_A)
    ::brstd::move_only_function<
        ::std::unique_ptr<::Gameface::IResourceHandler>(::OreUI::RegisterResourceHandlersArguments const&) const>
        mCreateQRCodeResourceHandler;
#endif
#if defined(LL_PLAT_C)
    ::brstd::move_only_function<
        ::std::unique_ptr<::Gameface::IResourceHandler>(::OreUI::RegisterResourceHandlersArguments const&) const>
        mCreateStructureResourceHandler;
#endif
#if defined(LL_PLAT_A)
    ::brstd::move_only_function<
        ::std::unique_ptr<::Gameface::IResourceHandler>(::OreUI::RegisterResourceHandlersArguments const&) const>
        mCreateStructureResourceHandler;
#endif
#if defined(LL_PLAT_C)
    ::brstd::move_only_function<
        ::std::unique_ptr<::Gameface::IResourceHandler>(::OreUI::RegisterResourceHandlersArguments const&) const>
        mCreateProfileImageResourceHandler;
#endif
#if defined(LL_PLAT_A)
    ::brstd::move_only_function<
        ::std::unique_ptr<::Gameface::IResourceHandler>(::OreUI::RegisterResourceHandlersArguments const&) const>
        mCreateProfileImageResourceHandler;
#endif
#if defined(LL_PLAT_C)
    ::brstd::move_only_function<
        ::std::unique_ptr<::Gameface::IResourceHandler>(::OreUI::RegisterResourceHandlersArguments const&) const>
        mCreateHTTPResourceHandler;
#endif
#if defined(LL_PLAT_A)
    ::brstd::move_only_function<
        ::std::unique_ptr<::Gameface::IResourceHandler>(::OreUI::RegisterResourceHandlersArguments const&) const>
        mCreateHTTPResourceHandler;
#endif
#if defined(LL_PLAT_C)
    ::brstd::move_only_function<::std::unique_ptr<
        ::Gameface::IResourceHandler>(::OreUI::RegisterResourceHandlersArguments const&, ::OreUI::GeometryProtocolType)
                                    const>
        mCreateGeometryAtlasResourceHandler;
#endif
#if defined(LL_PLAT_A)
    ::brstd::move_only_function<::std::unique_ptr<
        ::Gameface::IResourceHandler>(::OreUI::RegisterResourceHandlersArguments const&, ::OreUI::GeometryProtocolType)
                                    const>
        mCreateGeometryAtlasResourceHandler;
#endif
#if defined(LL_PLAT_C)
    ::brstd::move_only_function<
        ::std::unique_ptr<::Gameface::IResourceHandler>(::OreUI::RegisterResourceHandlersArguments const&) const>
        mCreateMinimapResourceHandler;
#endif
#if defined(LL_PLAT_A)
    ::brstd::move_only_function<
        ::std::unique_ptr<::Gameface::IResourceHandler>(::OreUI::RegisterResourceHandlersArguments const&) const>
        mCreateMinimapResourceHandler;
#endif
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
