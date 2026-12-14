#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/GameplayModelBase.h"
#include "mc/client/gui/oreui/binding/gameplay_models/IGameplayModel.h"
#include "mc/client/gui/oreui/input/GamepadButton.h"
#include "mc/client/gui/oreui/input/InputLegendEntry.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class FocusShortcutRegistry; }
// clang-format on

namespace OreUI {

class InputLegendGameplayModel : public ::OreUI::Experimental::GameplayModelBase<::OreUI::InputLegendGameplayModel> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::InputLegendEntry> mEntries;
    bool                                     mHasEntries;
    ::OreUI::FocusShortcutRegistry&          mShortcuts;
    ::std::vector<::OreUI::InputLegendEntry> mScratch;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void update(double) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit InputLegendGameplayModel(::OreUI::FocusShortcutRegistry&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InputLegendGameplayModel& operator=(InputLegendGameplayModel const&);
    InputLegendGameplayModel();
    InputLegendGameplayModel(InputLegendGameplayModel const&);
    // NOLINTEND
};

} // namespace OreUI
