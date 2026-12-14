#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class MainMenuScreenModel;
class PlayScreenModel;
// clang-format on

namespace OreUI {

class ScreenModelProvider {
public:
    // ScreenModelProvider inner types declare
    // clang-format off
    struct FactoryFunctions;
    // clang-format on

    // ScreenModelProvider inner types define
    struct FactoryFunctions {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::function<::std::shared_ptr<::MainMenuScreenModel>()> mCreateMainMenuScreenModel;
        ::std::function<::std::shared_ptr<::PlayScreenModel>()>     mCreatePlayScreenModel;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~FactoryFunctions();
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
    ::OreUI::ScreenModelProvider::FactoryFunctions mFactoryFunctions;
    ::std::weak_ptr<::MainMenuScreenModel>         mMainMenuScreenModel;
    ::std::weak_ptr<::PlayScreenModel>             mPlayScreenModel;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ScreenModelProvider();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScreenModelProvider(::OreUI::ScreenModelProvider::FactoryFunctions);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScreenModelProvider();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace OreUI
