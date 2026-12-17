#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/gameplay/api/gameplayui/RecipeBookTab.h"
#include "mc/client/gui/oreui/GameplayModelBase.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace GameplayUI { struct GameplayUIContext; }
namespace GameplayUI { struct RecipeBookTabData; }
namespace OreUI { class ClientDependencies; }
namespace OreUI { class GameDependencies; }
// clang-format on

namespace OreUI {

class RecipeBookGameplayModel : public ::OreUI::Experimental::GameplayModelBase<::OreUI::RecipeBookGameplayModel> {
public:
    // member variables
    // NOLINTBEGIN
    bool                                                           mIsAvailable;
    bool                                                           mIsVisible;
    bool                                                           mIsFiltering;
    ::GameplayUI::RecipeBookTab                                    mSelectedTab;
    ::std::vector<::GameplayUI::RecipeBookTabData>                 mTabs;
    ::Bedrock::NotNullNonOwnerPtr<::GameplayUI::GameplayUIContext> mContext;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void update(double time) /*override*/;

    virtual ~RecipeBookGameplayModel() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RecipeBookGameplayModel(::OreUI::GameDependencies const&, ::OreUI::ClientDependencies const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RecipeBookGameplayModel();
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
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
