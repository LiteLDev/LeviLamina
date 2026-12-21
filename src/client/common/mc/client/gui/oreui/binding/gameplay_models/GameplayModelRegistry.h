#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/interface/IBindable.h"

// auto generated forward declare list
// clang-format off
namespace OreUI::Experimental::Detail { class GameplayModelBinder; }
namespace OreUI::Experimental::Detail { class IGameplayModel; }
// clang-format on

namespace OreUI::Experimental::Detail {

class GameplayModelRegistry : public ::OreUI::Detail::IBindable {
public:
    // GameplayModelRegistry inner types define
    using EnabledCheck = ::std::function<bool()>;

    using GameplayModelConstructor =
        ::std::function<::std::unique_ptr<::OreUI::Experimental::Detail::IGameplayModel>()>;

    using GameplayModelPtr = ::std::unique_ptr<::OreUI::Experimental::Detail::IGameplayModel>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::reference_wrapper<::OreUI::Experimental::Detail::GameplayModelBinder>    mBinder;
    ::std::function<bool()>                                                         mIsEnabled;
    ::std::vector<::std::unique_ptr<::OreUI::Experimental::Detail::IGameplayModel>> mGameplayModels;
    ::std::vector<::std::function<::std::unique_ptr<::OreUI::Experimental::Detail::IGameplayModel>()>>
         mGameplayModelTemplates;
    bool mReadyForBindings;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GameplayModelRegistry() /*override*/;

    virtual void onReadyForBindings() /*override*/;

    virtual void onSuspend() /*override*/;

    virtual void onBindingsReleased() /*override*/;

    virtual void update(double time) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI GameplayModelRegistry(
        ::OreUI::Experimental::Detail::GameplayModelBinder& binder,
        ::std::function<bool()>                             isEnabled
    );
#endif

    MCNAPI void _tryInstantiateGameplayModels();

    MCNAPI void registerGameplayModelTemplate(
        ::std::function<::std::unique_ptr<::OreUI::Experimental::Detail::IGameplayModel>()> constructor
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    GameplayModelRegistry(
        ::OreUI::Experimental::Detail::GameplayModelBinder& binder,
        ::std::function<bool()>                             isEnabled
    );
#endif

    GameplayModelRegistry(::OreUI::Experimental::Detail::GameplayModelRegistry const&) = default;

    GameplayModelRegistry(::OreUI::Experimental::Detail::GameplayModelRegistry&&) = default;

    ::OreUI::Experimental::Detail::GameplayModelRegistry&
    operator=(::OreUI::Experimental::Detail::GameplayModelRegistry const&) = default;

    ::OreUI::Experimental::Detail::GameplayModelRegistry&
    operator=(::OreUI::Experimental::Detail::GameplayModelRegistry&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameplayModelRegistry();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(::OreUI::Experimental::Detail::GameplayModelBinder& binder, ::std::function<bool()> isEnabled);
#endif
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
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI::Experimental::Detail
