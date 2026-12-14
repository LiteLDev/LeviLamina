#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/client/gui/oreui/ViewCacheMode.h"
#endif
#include "mc/client/gui/oreui/interface/FacetRegistryLocation.h"
#include "mc/client/gui/oreui/interface/RouteMode.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class AbstractScene;
class IClientInstance;
class ISceneStack;
namespace OreUI { class FacetRegistryFactory; }
namespace OreUI { class Library; }
namespace OreUI { class RouteModeInputHandler; }
namespace OreUI { class Router; }
#if defined(LL_PLAT_A)
namespace OreUI { struct ViewId; }
#endif
namespace OreUI::Detail { class BindingRegistryFactory; }
namespace ui { class ScreenTechStackSelector; }
// clang-format on

namespace OreUI {

class SceneProvider {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Library&                                          mUILibrary;
    ::ui::ScreenTechStackSelector const&                       mScreenTechStackSelector;
    ::std::unique_ptr<::OreUI::FacetRegistryFactory>           mFacetRegistryFactory;
    ::std::unique_ptr<::OreUI::Detail::BindingRegistryFactory> mBindingRegistryFactory;
    ::Bedrock::NotNullNonOwnerPtr<::IClientInstance>           mClientInstance;
    ::std::unique_ptr<::OreUI::RouteModeInputHandler>          mRouteModeInputHandler;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI SceneProvider(
        ::std::unique_ptr<::OreUI::FacetRegistryFactory>           facetRegistryFactory,
        ::std::unique_ptr<::OreUI::Detail::BindingRegistryFactory> bindingRegistryFactory,
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const&    clientInstance,
        ::OreUI::Library&                                          uiLibrary,
        ::ui::ScreenTechStackSelector const&                       screenTechStackSelector
    );
#endif

    MCNAPI ~SceneProvider();

#if defined(LL_PLAT_A)
    MCNAPI ::OreUI::ViewId _createView(
        ::std::string const&           url,
        ::OreUI::Router&               router,
        ::OreUI::FacetRegistryLocation location,
        ::OreUI::ViewCacheMode         cacheMode
    ) const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)::std::shared_ptr<::AbstractScene> createScene(
        ::std::string const&                                url,
        ::OreUI::Router&                                    router,
        ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> const& sceneStack,
        ::OreUI::RouteMode                                  mode,
        ::OreUI::FacetRegistryLocation                      location
    ) const;

    MCNAPI void preCacheGameplayViews(::OreUI::Router& router);

    MCNAPI void preCacheOutOfGameViews(::OreUI::Router& router);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    SceneProvider(
        ::std::unique_ptr<::OreUI::FacetRegistryFactory>           facetRegistryFactory,
        ::std::unique_ptr<::OreUI::Detail::BindingRegistryFactory> bindingRegistryFactory,
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const&    clientInstance,
        ::OreUI::Library&                                          uiLibrary,
        ::ui::ScreenTechStackSelector const&                       screenTechStackSelector
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SceneProvider& operator=(SceneProvider const&);
    SceneProvider();
    SceneProvider(SceneProvider const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::unique_ptr<::OreUI::FacetRegistryFactory>           facetRegistryFactory,
        ::std::unique_ptr<::OreUI::Detail::BindingRegistryFactory> bindingRegistryFactory,
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const&    clientInstance,
        ::OreUI::Library&                                          uiLibrary,
        ::ui::ScreenTechStackSelector const&                       screenTechStackSelector
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
