#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/interface/IBindable.h"
#include "mc/client/gui/oreui/binding/interface/debug/IBindingsDataProvider.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class FacetBinder; }
namespace OreUI { class FocusShortcutRegistry; }
namespace OreUI { class IFacetRegistry; }
namespace OreUI { class Router; }
namespace OreUI { class RouterBinding; }
namespace OreUI::Debug { struct QueryInformation; }
namespace OreUI::Detail { class Binder; }
namespace OreUI::Detail { class BindingRegistryFactory; }
namespace OreUI::Detail { class CommandRegistry; }
namespace OreUI::Detail { class ICommandGroup; }
namespace OreUI::Detail { class QueryRegistry; }
namespace OreUI::Experimental::Detail { class GameplayModelBinder; }
namespace OreUI::Experimental::Detail { class GameplayModelRegistry; }
namespace cohtml { class View; }
// clang-format on

namespace OreUI::Detail {

class ViewBindings : public ::OreUI::Detail::IBindable, public ::OreUI::Debug::IBindingsDataProvider {
public:
    // member variables
    // NOLINTBEGIN
    ::cohtml::View&                                                         mView;
    ::std::unique_ptr<::OreUI::FacetBinder>                                 mFacetBinder;
    ::std::unique_ptr<::OreUI::Detail::Binder>                              mBinder;
    ::std::unique_ptr<::OreUI::Experimental::Detail::GameplayModelBinder>   mGameplayModelBinder;
    ::std::unique_ptr<::OreUI::IFacetRegistry>                              mFacetRegistry;
    ::std::unique_ptr<::OreUI::Detail::QueryRegistry>                       mQueries;
    ::std::unique_ptr<::OreUI::Detail::CommandRegistry>                     mCommands;
    ::std::unique_ptr<::OreUI::Experimental::Detail::GameplayModelRegistry> mGameplayModels;
    ::std::unique_ptr<::OreUI::RouterBinding>                               mRouterBinding;
    ::std::vector<::std::string>                                            mUpdatedFacets;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ViewBindings() /*override*/;

    virtual void onReadyForBindings() /*override*/;

    virtual void onSuspend() /*override*/;

    virtual void onBindingsReleased() /*override*/;

    virtual void update(double time) /*override*/;

    virtual ::std::vector<::std::string> const& getUpdatedFacets() const /*override*/;

    virtual ::std::vector<::OreUI::Debug::QueryInformation> getQueryInformation() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::ICommandGroup*> getCommands() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ViewBindings(
        ::cohtml::View&                            view,
        ::OreUI::Detail::BindingRegistryFactory&   bindingRegistryFactory,
        ::std::unique_ptr<::OreUI::IFacetRegistry> facets,
        ::OreUI::Router&                           router,
        ::OreUI::FocusShortcutRegistry&            focusShortcuts
    );

#if defined(LL_PLAT_A)
    MCNAPI void prepareForViewDestruction();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ViewBindings(::OreUI::Detail::ViewBindings const&) = default;

    ViewBindings(::OreUI::Detail::ViewBindings&&) = default;

    ::OreUI::Detail::ViewBindings& operator=(::OreUI::Detail::ViewBindings const&) = default;

    ::OreUI::Detail::ViewBindings& operator=(::OreUI::Detail::ViewBindings&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewBindings();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::cohtml::View&                            view,
        ::OreUI::Detail::BindingRegistryFactory&   bindingRegistryFactory,
        ::std::unique_ptr<::OreUI::IFacetRegistry> facets,
        ::OreUI::Router&                           router,
        ::OreUI::FocusShortcutRegistry&            focusShortcuts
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
    MCNAPI void $onReadyForBindings();

    MCNAPI void $onSuspend();

    MCNAPI void $onBindingsReleased();

    MCNAPI void $update(double time);

    MCNAPI ::std::vector<::std::string> const& $getUpdatedFacets() const;

    MCNAPI ::std::vector<::OreUI::Debug::QueryInformation> $getQueryInformation() const;

    MCNAPI ::std::vector<::OreUI::Detail::ICommandGroup*> $getCommands() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIBindingsDataProvider();
#endif
    // NOLINTEND
};

} // namespace OreUI::Detail
