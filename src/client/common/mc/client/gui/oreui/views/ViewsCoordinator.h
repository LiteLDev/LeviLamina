#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/ViewCacheMode.h"
#include "mc/client/gui/oreui/interface/IViewProvider.h"
#include "mc/client/gui/oreui/interface/ViewId.h"
#include "mc/client/gui/oreui/rendering/IOffscreenRenderer.h"
#include "mc/client/gui/oreui/views/FramesToPaintQueue.h"
#include "mc/client/gui/oreui/views/ViewsCacheRegistry.h"
#include "mc/common/SubClientId.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
class IGamefaceTextInputProxy;
class ScreenContext;
namespace Input::Debug { class ISplitscreenRedirect; }
namespace OreUI { class IFacetRegistry; }
namespace OreUI { class IView; }
namespace OreUI { class LayoutScheduler; }
namespace OreUI { class Router; }
namespace OreUI::Detail { class BindingRegistryFactory; }
namespace cohtml { class ITimeZoneProvider; }
namespace cohtml { class System; }
namespace cohtml { class SystemRenderer; }
struct TextBoxStateChange;
// clang-format on

namespace OreUI {

class ViewsCoordinator : public ::OreUI::IViewProvider, public ::Gameface::IOffscreenRenderer {
public:
    // ViewsCoordinator inner types declare
    // clang-format off
    struct ViewEntry;
    // clang-format on

    // ViewsCoordinator inner types define
    struct ViewEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::OreUI::ViewId                   viewId;
        ::std::unique_ptr<::OreUI::IView> view;
        ::SubClientId                     subClientId;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ViewEntry(::OreUI::ViewId, ::std::unique_ptr<::OreUI::IView>, ::SubClientId);

        ViewEntry(::OreUI::ViewsCoordinator::ViewEntry const&) = default;

        ViewEntry(::OreUI::ViewsCoordinator::ViewEntry&&) = default;

        ~ViewEntry() = default;

        ::OreUI::ViewsCoordinator::ViewEntry& operator=(::OreUI::ViewsCoordinator::ViewEntry const&) = default;

        ::OreUI::ViewsCoordinator::ViewEntry& operator=(::OreUI::ViewsCoordinator::ViewEntry&&) = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ViewEntry();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::cohtml::System*                                                   mSystem;
    ::cohtml::SystemRenderer*                                           mSystemRenderer;
    ::cohtml::ITimeZoneProvider*                                        mTimeZoneProvider;
    ::OreUI::LayoutScheduler&                                           mLayoutScheduler;
    ::OreUI::FramesToPaintQueue                                         mFramesToPaint;
    ::std::vector<::OreUI::ViewsCoordinator::ViewEntry>                 mViews;
    ::OreUI::ViewsCacheRegistry                                         mViewsCacheRegistry;
    ::std::function<void(::std::string_view)>                           mShowDebugToast;
    ::Bedrock::NotNullNonOwnerPtr<::Input::Debug::ISplitscreenRedirect> mDebugSplitscreenInputRedirect;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ViewsCoordinator() /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::OreUI::IView> get(::OreUI::ViewId viewId) const /*override*/;

    virtual void discard(::OreUI::ViewId viewId) /*override*/;

    virtual void renderOffscreen(::ScreenContext& screenContext) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ViewsCoordinator(
        ::cohtml::System*                                                          system,
        ::cohtml::SystemRenderer*                                                  systemRenderer,
        ::cohtml::ITimeZoneProvider*                                               timeZoneProvider,
        ::OreUI::LayoutScheduler&                                                  layoutScheduler,
        ::std::function<void(::std::string_view)>                                  showDebugToast,
        ::Bedrock::NotNullNonOwnerPtr<::Input::Debug::ISplitscreenRedirect> const& debugSplitscreenInputRedirect
    );

    MCNAPI void _destroyView(::OreUI::ViewId viewId);

    MCNAPI ::std::vector<::OreUI::ViewId> _getViewIds();

#if defined(LL_PLAT_A)
    MCNAPI void clearAllViews();
#endif

    MCNAPI void clearUnusedCachedViews(::SubClientId subClientId);

    MCNAPI ::OreUI::ViewId createView(
        ::OreUI::Detail::BindingRegistryFactory&   bindingRegistryFactory,
        ::OreUI::Router&                           router,
        ::std::string const&                       viewPath,
        ::std::unique_ptr<::OreUI::IFacetRegistry> facets,
        ::IClientInstance&                         clientInstance,
        ::OreUI::ViewCacheMode                     viewCacheMode
    );

    MCNAPI ::std::unique_ptr<::IGamefaceTextInputProxy> getTextInputProxy();

    MCNAPI void onKeyboardDismissed();

#if defined(LL_PLAT_A)
    MCNAPI void onResume();

    MCNAPI void onSuspend();

    MCNAPI void reloadAllViews();
#endif

    MCNAPI void setTextBoxState(::TextBoxStateChange const& stateChange);

    MCNAPI void update(double time);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewsCoordinator& operator=(ViewsCoordinator const&);
    ViewsCoordinator();
    ViewsCoordinator(ViewsCoordinator const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::cohtml::System*                                                          system,
        ::cohtml::SystemRenderer*                                                  systemRenderer,
        ::cohtml::ITimeZoneProvider*                                               timeZoneProvider,
        ::OreUI::LayoutScheduler&                                                  layoutScheduler,
        ::std::function<void(::std::string_view)>                                  showDebugToast,
        ::Bedrock::NotNullNonOwnerPtr<::Input::Debug::ISplitscreenRedirect> const& debugSplitscreenInputRedirect
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Bedrock::NonOwnerPointer<::OreUI::IView> $get(::OreUI::ViewId viewId) const;

    MCNAPI void $discard(::OreUI::ViewId viewId);

    MCNAPI void $renderOffscreen(::ScreenContext& screenContext);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForIOffscreenRenderer();

#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForIViewProvider();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
