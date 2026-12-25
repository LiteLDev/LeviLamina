#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/LiveViewCollection.h"
#include "mc/client/gui/oreui/resources/TemporaryTextureHolder.h"
#include "mc/client/gui/oreui/routing/RouterConfiguration.h"
#if defined(LL_PLAT_A)
#include "mc/common/SubClientId.h"
#endif
#include "mc/deps/core/file/Path.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
class IFileAccess;
#if defined(LL_PLAT_A)
class IGamefaceTextInputProxy;
#endif
class IOptionRegistry;
class ISceneStack;
class SceneFactory;
#if defined(LL_PLAT_A)
class TaskGroup;
#endif
namespace Core { class FileSystem; }
#if defined(LL_PLAT_A)
namespace Gameface { class IOffscreenRenderer; }
#endif
namespace Gameface { class ResourceHandlerBroker; }
namespace Input::Debug { class ISplitscreenRedirect; }
namespace OreUI { class FacetRegistryFactory; }
#if defined(LL_PLAT_A)
namespace OreUI { class IResourceAllowList; }
namespace OreUI { class IRouteMatcher; }
#endif
namespace OreUI { class IRoutePrerequisiteHandler; }
namespace OreUI { class Library; }
namespace OreUI { class ResourceAllowList; }
namespace OreUI { class Router; }
namespace OreUI { class RouterEventing; }
namespace OreUI { class SceneProvider; }
namespace OreUI { struct DebugData; }
namespace OreUI { struct LibraryFactoryArguments; }
namespace OreUI { struct RegisterResourceHandlersArguments; }
namespace OreUI { struct ResourceHandlerFactory; }
namespace OreUI { struct ResourceHandlerFactoryArguments; }
namespace OreUI::Debug { class DevServerListener; }
namespace OreUI::Detail { class BindingRegistryFactory; }
namespace mce { class RenderContext; }
namespace mce { class ShaderGroup; }
#if defined(LL_PLAT_A)
namespace ui { class ScreenTechStackSelector; }
struct TextBoxStateChange;
#endif
// clang-format on

namespace OreUI {

class OreUISystem {
public:
    // OreUISystem inner types declare
    // clang-format off
    struct CallbackEntry;
    struct Impl;
    struct OreUISystemDependencies;
    // clang-format on

    // OreUISystem inner types define
    struct CallbackEntry {
    public:
        // member variables
        // NOLINTBEGIN
        void*                   token;
        ::std::function<void()> callback;
        // NOLINTEND
    };

    struct Impl {
    public:
        // member variables
        // NOLINTBEGIN
        ::gsl::not_null<::std::unique_ptr<::OreUI::ResourceAllowList>> mResourceAllowList;
#if defined(LL_PLAT_C)
        ::brstd::move_only_function<::std::unique_ptr<::OreUI::SceneProvider>(
            ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const&,
            ::std::unique_ptr<::OreUI::FacetRegistryFactory>,
            ::std::unique_ptr<::OreUI::Detail::BindingRegistryFactory>,
            ::OreUI::Library&
        ) const>
            mCreateSceneProvider;
#endif
#if defined(LL_PLAT_A)
        ::brstd::move_only_function<::std::unique_ptr<::OreUI::SceneProvider>(
            ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const&,
            ::std::unique_ptr<::OreUI::FacetRegistryFactory>,
            ::std::unique_ptr<::OreUI::Detail::BindingRegistryFactory>,
            ::OreUI::Library&
        ) const>
            mCreateSceneProvider;
#endif
        ::OreUI::RouterConfiguration                           mRouterConfiguration;
        ::Gameface::TemporaryTextureHolder                     mTemporaryTextureHolder;
        ::gsl::not_null<::std::unique_ptr<::OreUI::DebugData>> mDebugData;
        ::std::function<void(::std::string_view)>              mShowDebugToast;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit Impl(::OreUI::OreUISystem::OreUISystemDependencies&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Impl();
        // NOLINTEND
    };

    struct OreUISystemDependencies {
    public:
        // OreUISystemDependencies inner types define
#if defined(LL_PLAT_C)
        using LibraryFactory =
            ::brstd::move_only_function<::std::unique_ptr<::OreUI::Library>(::OreUI::LibraryFactoryArguments&&) const>;
#endif
#if defined(LL_PLAT_A)
        using LibraryFactory =
            ::brstd::move_only_function<::std::unique_ptr<::OreUI::Library>(::OreUI::LibraryFactoryArguments&&) const>;
#endif

#if defined(LL_PLAT_C)
        using ResourceHandlerBrokerFactory = ::brstd::move_only_function<::std::unique_ptr<
            ::Gameface::ResourceHandlerBroker>(::OreUI::RegisterResourceHandlersArguments const&) const>;
#endif
#if defined(LL_PLAT_A)
        using ResourceHandlerBrokerFactory = ::brstd::move_only_function<::std::unique_ptr<
            ::Gameface::ResourceHandlerBroker>(::OreUI::RegisterResourceHandlersArguments const&) const>;
#endif

#if defined(LL_PLAT_C)
        using SceneProviderFactory = ::brstd::move_only_function<::std::unique_ptr<::OreUI::SceneProvider>(
            ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const&,
            ::std::unique_ptr<::OreUI::FacetRegistryFactory>,
            ::std::unique_ptr<::OreUI::Detail::BindingRegistryFactory>,
            ::OreUI::Library&
        ) const>;
#endif
#if defined(LL_PLAT_A)
        using SceneProviderFactory = ::brstd::move_only_function<::std::unique_ptr<::OreUI::SceneProvider>(
            ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const&,
            ::std::unique_ptr<::OreUI::FacetRegistryFactory>,
            ::std::unique_ptr<::OreUI::Detail::BindingRegistryFactory>,
            ::OreUI::Library&
        ) const>;
#endif

    public:
        // member variables
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        ::brstd::move_only_function<::std::unique_ptr<::Gameface::ResourceHandlerBroker>(
            ::OreUI::RegisterResourceHandlersArguments const&
        ) const>
            mCreateResourceHandlerBroker;
#endif
#if defined(LL_PLAT_A)
        ::brstd::move_only_function<::std::unique_ptr<::Gameface::ResourceHandlerBroker>(
            ::OreUI::RegisterResourceHandlersArguments const&
        ) const>
            mCreateResourceHandlerBroker;
#endif
#if defined(LL_PLAT_C)
        ::brstd::move_only_function<::std::unique_ptr<::OreUI::Library>(::OreUI::LibraryFactoryArguments&&) const>
            mCreateLibrary;
#endif
#if defined(LL_PLAT_A)
        ::brstd::move_only_function<::std::unique_ptr<::OreUI::Library>(::OreUI::LibraryFactoryArguments&&) const>
            mCreateLibrary;
#endif
#if defined(LL_PLAT_C)
        ::brstd::move_only_function<::std::unique_ptr<::OreUI::SceneProvider>(
            ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const&,
            ::std::unique_ptr<::OreUI::FacetRegistryFactory>,
            ::std::unique_ptr<::OreUI::Detail::BindingRegistryFactory>,
            ::OreUI::Library&
        ) const>
            mSceneProviderFactory;
#endif
#if defined(LL_PLAT_A)
        ::brstd::move_only_function<::std::unique_ptr<::OreUI::SceneProvider>(
            ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const&,
            ::std::unique_ptr<::OreUI::FacetRegistryFactory>,
            ::std::unique_ptr<::OreUI::Detail::BindingRegistryFactory>,
            ::OreUI::Library&
        ) const>
            mSceneProviderFactory;
#endif
        ::OreUI::RouterConfiguration                                        mRouterConfiguration;
        ::Core::Path                                                        mPackagePath;
        ::std::unique_ptr<::OreUI::ResourceAllowList>                       mAllowList;
        ::OreUI::LiveViewCollection                                         mLiveViewCollection;
        ::Bedrock::NonOwnerPointer<::mce::ShaderGroup>                      mShaderGroup;
        ::gsl::not_null<::mce::RenderContext*>                              mRenderContext;
        ::std::unique_ptr<::OreUI::DebugData>                               mDebugData;
        ::std::function<void(::std::string_view)>                           mShowDebugToast;
        ::Bedrock::NotNullNonOwnerPtr<::Input::Debug::ISplitscreenRedirect> mDebugSplitscreenInputRedirect;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~OreUISystemDependencies();
        // NOLINTEND

    public:
        // static functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI static ::brstd::move_only_function<
            ::std::unique_ptr<::OreUI::Library>(::OreUI::LibraryFactoryArguments&&) const>
        createLibraryFactory(
            ::Bedrock::NotNullNonOwnerPtr<::Core::FileSystem> fileSystem,
            ::Bedrock::NotNullNonOwnerPtr<::IFileAccess>      appPackageFileAccess
        );
#endif

#if defined(LL_PLAT_A)
        MCNAPI static ::brstd::move_only_function<
            ::std::unique_ptr<::OreUI::Library>(::OreUI::LibraryFactoryArguments&&) const>
        createLibraryFactory(
            ::Bedrock::NotNullNonOwnerPtr<::Core::FileSystem> fileSystem,
            ::Bedrock::NotNullNonOwnerPtr<::IFileAccess>      appPackageFileAccess
        );
#endif

#if defined(LL_PLAT_C)
        MCNAPI static ::brstd::move_only_function<
            ::std::unique_ptr<::Gameface::ResourceHandlerBroker>(::OreUI::RegisterResourceHandlersArguments const&)
                const> createResourceHandlerBrokerFactory(::OreUI::ResourceHandlerFactoryArguments const& args);
#endif

#if defined(LL_PLAT_A)
        MCNAPI static ::brstd::move_only_function<
            ::std::unique_ptr<::Gameface::ResourceHandlerBroker>(::OreUI::RegisterResourceHandlersArguments const&)
                const> createResourceHandlerBrokerFactory(::OreUI::ResourceHandlerFactoryArguments const& args);
#endif

        MCNAPI static ::OreUI::ResourceHandlerFactory
        createResourceHandlerFactory(::OreUI::ResourceHandlerFactoryArguments const& args);

#if defined(LL_PLAT_A)
        MCNAPI static ::brstd::move_only_function<::std::unique_ptr<::OreUI::SceneProvider>(
            ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const&,
            ::std::unique_ptr<::OreUI::FacetRegistryFactory>,
            ::std::unique_ptr<::OreUI::Detail::BindingRegistryFactory>,
            ::OreUI::Library&
        ) const> createSceneProviderFactory(::ui::ScreenTechStackSelector& screenTechStackSelector);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::std::unique_ptr<::OreUI::OreUISystem::Impl>> mImpl;
    ::std::unique_ptr<::OreUI::Library>                            mLibrary;
    ::std::unique_ptr<::OreUI::Debug::DevServerListener>           mDevServerListener;
    bool                                                           mAppWillRestart;
    ::std::vector<::OreUI::OreUISystem::CallbackEntry>             mRouteConfigurationChangeCallbacks;
    ::std::vector<::Bedrock::PubSub::Subscription>                 mOptionSubscriptions;
    ::Bedrock::PubSub::Subscription                                mFlightingTogglesTrialMode;
    ::Bedrock::PubSub::Subscription                                mFlightingTogglesFriendsDrawerOnMultipleScreens;
    ::Bedrock::PubSub::Subscription                                mFlightingTogglesSettingsScreen;
    ::Bedrock::PubSub::Subscription                                mFlightingTogglesPartySettingsScreen;
    ::Bedrock::PubSub::Subscription                                mFlightingTogglesPreviewSettingsScreen;
    ::Bedrock::PubSub::Subscription                                mFlightingTogglesStorageSettingsScreen;
    ::Bedrock::PubSub::Subscription                                mFlightingTogglesNewSettingsInGame;
    ::Bedrock::PubSub::Subscription                                mFlightingTogglesNewSettingsOnThirdPartyServers;
    ::Bedrock::PubSub::Subscription                                mFlightingTogglesCloudStorageManager;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit OreUISystem(::OreUI::OreUISystem::OreUISystemDependencies&& deps);

    MCNAPI ~OreUISystem();

#if defined(LL_PLAT_A)
    MCNAPI bool assetsInitialized() const;

    MCNAPI void clearUnusedCachedViews(::SubClientId subClientId);

    MCNAPI ::std::unique_ptr<::OreUI::IRouteMatcher> createInGameRouteMatcher(
        ::SceneFactory&                                     sceneFactory,
        ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> const& sceneStack
    ) const;
#endif

    MCNAPI ::std::unique_ptr<::OreUI::Router> createInGameRouter(
        ::std::unique_ptr<::OreUI::IRoutePrerequisiteHandler> prerequisiteHandler,
        ::std::unique_ptr<::OreUI::RouterEventing>            routerEventing,
        ::SceneFactory&                                       sceneFactory,
        ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> const&   sceneStack
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::OreUI::IRouteMatcher> createOutOfGameRouteMatcher(
        ::SceneFactory&                                     sceneFactory,
        ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> const& sceneStack
    ) const;
#endif

    MCNAPI ::std::unique_ptr<::OreUI::Router> createOutOfGameRouter(
        ::std::unique_ptr<::OreUI::IRoutePrerequisiteHandler> prerequisiteHandler,
        ::std::unique_ptr<::OreUI::RouterEventing>            routerEventing,
        ::SceneFactory&                                       sceneFactory,
        ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> const&   sceneStack
    ) const;

    MCNAPI ::std::unique_ptr<::OreUI::SceneProvider> createSceneProvider(
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const&    clientInstance,
        ::std::unique_ptr<::OreUI::FacetRegistryFactory>           facetRegistryFactory,
        ::std::unique_ptr<::OreUI::Detail::BindingRegistryFactory> bindingRegistryFactory
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::Gameface::IOffscreenRenderer> getOffscreenRenderer();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> getResourceAllowList();

    MCNAPI ::std::unique_ptr<::IGamefaceTextInputProxy> getTextInputProxy();

    MCNAPI void initializeAssetsAsynchronously(::TaskGroup& taskGroup, ::Core::Path const& packagePath);

    MCNAPI void onActiveResourcePacksChanged();

    MCNAPI void onAppPreSuspended(::mce::RenderContext& renderContext);

    MCNAPI void onAppResumed(::Bedrock::NonOwnerPointer<::mce::ShaderGroup> const& shaderGroup);

    MCNAPI void onAppWillRestart();

    MCNAPI void onKeyboardDismissed();

    MCNAPI void onTrialModeChanged();
#endif

    MCNAPI void registerOptionObservers(::IOptionRegistry& options);

    MCNAPI void registerRouteConfigurationChangeCallback(void* token, ::std::function<void()> const& callback);

#if defined(LL_PLAT_A)
    MCNAPI void setTextBoxState(::TextBoxStateChange const& stateChange);
#endif

    MCNAPI void unregisterRouteConfigurationChangeCallback(void* token);

    MCNAPI void update(double time);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OreUISystem(::OreUI::OreUISystem const&) = default;

    ::OreUI::OreUISystem& operator=(::OreUI::OreUISystem const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OreUISystem();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::OreUISystem::OreUISystemDependencies&& deps);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
