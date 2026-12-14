#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IMinecraftGame;
class MainMenuScreenModel;
class SuggestedContentOffersProvider;
namespace OreUI { class WorldSettingsProvider_DEPRECATED; }
// clang-format on

namespace OreUI {

class DataProviderManager_DEPRECATED {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::SuggestedContentOffersProvider>          mSuggestedContentOffersProvider;
    ::std::shared_ptr<::OreUI::WorldSettingsProvider_DEPRECATED> mWorldSettingsProvider;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DataProviderManager_DEPRECATED(
        ::IMinecraftGame&                        minecraftGame,
        ::std::shared_ptr<::MainMenuScreenModel> mainMenuScreenModel
    );

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::SuggestedContentOffersProvider> getSuggestedContentOffersProvider();

    MCNAPI ::std::shared_ptr<::OreUI::WorldSettingsProvider_DEPRECATED> getWorldSettingsProvider();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataProviderManager_DEPRECATED();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::IMinecraftGame& minecraftGame, ::std::shared_ptr<::MainMenuScreenModel> mainMenuScreenModel);
    // NOLINTEND
};

} // namespace OreUI
