#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/client/gui/oreui/ViewCacheMode.h"
#endif
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/UniqueOwnerPointer.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
class IClientInstance;
#endif
class TaskGroup;
namespace Core { class Path; }
namespace Gameface { class ResourceHandlerBroker; }
namespace Gameface { class TemporaryTextureHolder; }
namespace Input::Debug { class ISplitscreenRedirect; }
#if defined(LL_PLAT_C)
namespace OreUI { class IFacetRegistry; }
#endif
namespace OreUI { class ILiveViewCollectionConsumer; }
namespace OreUI { class IRenderingBackend; }
namespace OreUI { class InternationalizationManager; }
namespace OreUI { class LayoutScheduler; }
#if defined(LL_PLAT_C)
namespace OreUI { class Router; }
#endif
namespace OreUI { class ViewsCoordinator; }
namespace OreUI { struct DebugData; }
#if defined(LL_PLAT_C)
namespace OreUI { struct ViewId; }
namespace OreUI::Detail { class BindingRegistryFactory; }
#endif
namespace cohtml { class IAllocator; }
namespace cohtml { class IFileSystemReader; }
namespace cohtml { class ITimeZoneProvider; }
#if defined(LL_PLAT_C)
namespace cohtml { class IVirtualAllocator; }
#endif
namespace cohtml { class Library; }
namespace cohtml { class System; }
namespace cohtml { class SystemRenderer; }
namespace cohtml { struct PlatformSpecificParams; }
namespace cohtml::Logging { class ILogHandler; }
namespace cohtml::Profile { class IPerformanceHandler; }
namespace mce { class RenderContext; }
namespace mce { class ShaderGroup; }
// clang-format on

namespace OreUI {

class Library {
public:
    // Library inner types declare
    // clang-format off
    struct Impl;
    // clang-format on

    // Library inner types define
    struct Impl {};

public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::std::unique_ptr<::OreUI::Library::Impl>>               mImpl;
    ::cohtml::System*                                                        mSystem;
    ::cohtml::SystemRenderer*                                                mSystemRenderer;
    ::cohtml::Library*                                                       mLibrary;
    ::std::unique_ptr<::cohtml::IAllocator>                                  mAllocator;
    ::std::unique_ptr<::cohtml::IFileSystemReader>                           mFileSystemReader;
    ::std::unique_ptr<::Gameface::ResourceHandlerBroker>                     mResourceHandler;
    ::std::unique_ptr<::OreUI::InternationalizationManager>                  mInternationalizationManager;
    ::std::unique_ptr<::OreUI::IRenderingBackend>                            mRenderingBackend;
    ::std::unique_ptr<::cohtml::Logging::ILogHandler>                        mLogHandler;
    ::std::unique_ptr<::cohtml::Profile::IPerformanceHandler>                mPerformanceHandler;
    ::std::unique_ptr<::cohtml::ITimeZoneProvider>                           mTimeZoneProvider;
    ::std::unique_ptr<::OreUI::LayoutScheduler>                              mLayoutScheduler;
    ::Bedrock::UniqueOwnerPointer<::OreUI::ViewsCoordinator>                 mViews;
    ::Gameface::TemporaryTextureHolder&                                      mTemporaryTextureHolder;
    ::gsl::not_null<::std::unique_ptr<::OreUI::ILiveViewCollectionConsumer>> mLiveViewConsumer;
    ::std::vector<::std::string>                                             mRegisteredFonts;
    bool                                                                     mDoCompleteUninitialization;
    bool                                                                     mSuspended;
    bool                                                                     mICUDataInitialized;
    ::std::thread                                                            mResourceThread;
    ::OreUI::DebugData&                                                      mDebugData;
    ::Bedrock::NotNullNonOwnerPtr<::Input::Debug::ISplitscreenRedirect>      mDebugSplitscreenInputRedirect;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI Library(
        ::cohtml::PlatformSpecificParams const&                                    platformParams,
        ::std::unique_ptr<::cohtml::IAllocator>                                    allocator,
        ::std::unique_ptr<::cohtml::IFileSystemReader>                             fileSystemReader,
        ::Core::Path const&                                                        packagePath,
        ::std::unique_ptr<::Gameface::ResourceHandlerBroker>                       resourceHandler,
        ::std::unique_ptr<::cohtml::Logging::ILogHandler>                          logHandler,
        ::std::unique_ptr<::cohtml::Profile::IPerformanceHandler>                  performanceHandler,
        ::Gameface::TemporaryTextureHolder&                                        temporaryTextureHolder,
        ::std::unique_ptr<::OreUI::ILiveViewCollectionConsumer>                    liveViewConsumer,
        ::Bedrock::NonOwnerPointer<::mce::ShaderGroup>                             shaderGroup,
        ::mce::RenderContext&                                                      renderContext,
        ::std::function<void(::std::string_view)>                                  showDebugToast,
        ::OreUI::DebugData&                                                        debugData,
        ::Bedrock::NotNullNonOwnerPtr<::Input::Debug::ISplitscreenRedirect> const& debugSplitscreenInputRedirect
    );
#endif

    MCNAPI ~Library();

    MCNAPI void _loadICUData(::TaskGroup& taskGroup, ::Core::Path const& packagePath);

#if defined(LL_PLAT_C)
    MCNAPI ::OreUI::ViewId createView(
        ::OreUI::Detail::BindingRegistryFactory&   bindingRegistryFactory,
        ::OreUI::Router&                           router,
        ::std::string const&                       viewPath,
        ::std::unique_ptr<::OreUI::IFacetRegistry> facets,
        ::IClientInstance&                         clientInstance,
        ::OreUI::ViewCacheMode                     viewCacheMode
    );
#endif

    MCNAPI void update(double time);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    Library(
        ::cohtml::PlatformSpecificParams const&                                    platformParams,
        ::std::unique_ptr<::cohtml::IAllocator>                                    allocator,
        ::std::unique_ptr<::cohtml::IFileSystemReader>                             fileSystemReader,
        ::Core::Path const&                                                        packagePath,
        ::std::unique_ptr<::Gameface::ResourceHandlerBroker>                       resourceHandler,
        ::std::unique_ptr<::cohtml::Logging::ILogHandler>                          logHandler,
        ::std::unique_ptr<::cohtml::Profile::IPerformanceHandler>                  performanceHandler,
        ::Gameface::TemporaryTextureHolder&                                        temporaryTextureHolder,
        ::std::unique_ptr<::OreUI::ILiveViewCollectionConsumer>                    liveViewConsumer,
        ::Bedrock::NonOwnerPointer<::mce::ShaderGroup>                             shaderGroup,
        ::mce::RenderContext&                                                      renderContext,
        ::std::function<void(::std::string_view)>                                  showDebugToast,
        ::OreUI::DebugData&                                                        debugData,
        ::Bedrock::NotNullNonOwnerPtr<::Input::Debug::ISplitscreenRedirect> const& debugSplitscreenInputRedirect
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Library& operator=(Library const&);
    Library();
    Library(Library const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::unique_ptr<::cohtml::IVirtualAllocator>& mVirtualAllocator();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::cohtml::PlatformSpecificParams const&                                    platformParams,
        ::std::unique_ptr<::cohtml::IAllocator>                                    allocator,
        ::std::unique_ptr<::cohtml::IFileSystemReader>                             fileSystemReader,
        ::Core::Path const&                                                        packagePath,
        ::std::unique_ptr<::Gameface::ResourceHandlerBroker>                       resourceHandler,
        ::std::unique_ptr<::cohtml::Logging::ILogHandler>                          logHandler,
        ::std::unique_ptr<::cohtml::Profile::IPerformanceHandler>                  performanceHandler,
        ::Gameface::TemporaryTextureHolder&                                        temporaryTextureHolder,
        ::std::unique_ptr<::OreUI::ILiveViewCollectionConsumer>                    liveViewConsumer,
        ::Bedrock::NonOwnerPointer<::mce::ShaderGroup>                             shaderGroup,
        ::mce::RenderContext&                                                      renderContext,
        ::std::function<void(::std::string_view)>                                  showDebugToast,
        ::OreUI::DebugData&                                                        debugData,
        ::Bedrock::NotNullNonOwnerPtr<::Input::Debug::ISplitscreenRedirect> const& debugSplitscreenInputRedirect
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
