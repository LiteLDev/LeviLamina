#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace MainMenu { class Gate; }
namespace OreUI { class GameDependencies; }
// clang-format on

namespace OreUI {

class MainMenuGateQuery : public ::OreUI::QueryBase<::OreUI::MainMenuGateQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<::MainMenu::Gate*()> mMainMenuGateProvider;
    ::MainMenu::Gate*                    mMainMenuGate;
    ::OreUI::Property<bool, bool>        mIsOpen;
    ::Bedrock::PubSub::Subscription      mOpenedSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void update(double time) /*override*/;

    virtual ~MainMenuGateQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit MainMenuGateQuery(::OreUI::GameDependencies const& game);

    MCNAPI void _tryEnterGate();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MainMenuGateQuery();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::GameDependencies const& game);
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
    MCNAPI void $update(double time);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForIQuery();
#endif

    MCNAPI static void** $vftableForPropertyObject();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
