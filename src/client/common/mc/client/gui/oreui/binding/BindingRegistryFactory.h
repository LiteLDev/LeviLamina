#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/ClientDependencies.h"
#include "mc/client/gui/oreui/binding/GameDependencies.h"
#include "mc/client/gui/oreui/binding/methods/InvocationStateTracker.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class FocusShortcutRegistry; }
namespace OreUI::Detail { class CommandRegistry; }
namespace OreUI::Detail { class QueryRegistry; }
namespace OreUI::Experimental::Detail { class GameplayModelRegistry; }
// clang-format on

namespace OreUI::Detail {

class BindingRegistryFactory {
public:
    // BindingRegistryFactory inner types declare
    // clang-format off
    struct Registries;
    // clang-format on

    // BindingRegistryFactory inner types define
    using CommandRegistrator = ::std::function<void(
        ::OreUI::Detail::CommandRegistry&,
        ::OreUI::Detail::BindingRegistryFactory&,
        ::OreUI::FocusShortcutRegistry&
    )>;

    using CommandStorage = ::std::vector<::std::function<void(
        ::OreUI::Detail::CommandRegistry&,
        ::OreUI::Detail::BindingRegistryFactory&,
        ::OreUI::FocusShortcutRegistry&
    )>>;

    using GameplayModelRegistrator = ::std::function<void(
        ::OreUI::Experimental::Detail::GameplayModelRegistry&,
        ::OreUI::Detail::BindingRegistryFactory&,
        ::OreUI::FocusShortcutRegistry&
    )>;

    using GameplayModelStorage = ::std::vector<::std::function<void(
        ::OreUI::Experimental::Detail::GameplayModelRegistry&,
        ::OreUI::Detail::BindingRegistryFactory&,
        ::OreUI::FocusShortcutRegistry&
    )>>;

    using QueryRegistrator = ::std::function<void(
        ::OreUI::Detail::QueryRegistry&,
        ::OreUI::Detail::BindingRegistryFactory&,
        ::OreUI::FocusShortcutRegistry&
    )>;

    using QueryStorage = ::std::vector<::std::function<void(
        ::OreUI::Detail::QueryRegistry&,
        ::OreUI::Detail::BindingRegistryFactory&,
        ::OreUI::FocusShortcutRegistry&
    )>>;

    struct Registries {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::unique_ptr<::OreUI::Detail::QueryRegistry>                       mQueries;
        ::std::unique_ptr<::OreUI::Detail::CommandRegistry>                     mCommands;
        ::std::unique_ptr<::OreUI::Experimental::Detail::GameplayModelRegistry> mGameplayModels;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~Registries();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Detail::InvocationStateTracker mStateTracker;
    ::OreUI::ClientDependencies             mClientDependencies;
    ::OreUI::GameDependencies               mGameDependencies;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    BindingRegistryFactory(::OreUI::GameDependencies gameDependencies, ::OreUI::ClientDependencies clientDependencies);

#if defined(LL_PLAT_A)
    MCNAPI ~BindingRegistryFactory();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BindingRegistryFactory();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::vector<::std::function<void(
        ::OreUI::Detail::CommandRegistry&,
        ::OreUI::Detail::BindingRegistryFactory&,
        ::OreUI::FocusShortcutRegistry&
    )>>&
    _commandStorage();

    MCNAPI static ::std::vector<::std::function<void(
        ::OreUI::Experimental::Detail::GameplayModelRegistry&,
        ::OreUI::Detail::BindingRegistryFactory&,
        ::OreUI::FocusShortcutRegistry&
    )>>&
    _gameplayModelStorage();

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    static ::std::vector<::std::function<void(
        ::OreUI::Detail::QueryRegistry&,
        ::OreUI::Detail::BindingRegistryFactory&,
        ::OreUI::FocusShortcutRegistry&
    )>>& _queryStorage();

#if defined(LL_PLAT_A)
    MCNAPI static bool _registerCommand(
        ::std::function<void(
            ::OreUI::Detail::CommandRegistry&,
            ::OreUI::Detail::BindingRegistryFactory&,
            ::OreUI::FocusShortcutRegistry&
        )> const& registrator
    );

    MCNAPI static bool _registerGameplayModel(
        ::std::function<void(
            ::OreUI::Experimental::Detail::GameplayModelRegistry&,
            ::OreUI::Detail::BindingRegistryFactory&,
            ::OreUI::FocusShortcutRegistry&
        )> const& registrator
    );

    MCNAPI static bool _registerQuery(
        ::std::function<void(
            ::OreUI::Detail::QueryRegistry&,
            ::OreUI::Detail::BindingRegistryFactory&,
            ::OreUI::FocusShortcutRegistry&
        )> const& registrator
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::OreUI::GameDependencies gameDependencies, ::OreUI::ClientDependencies clientDependencies);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace OreUI::Detail
