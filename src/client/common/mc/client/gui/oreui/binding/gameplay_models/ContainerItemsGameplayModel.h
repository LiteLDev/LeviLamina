#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/GameplayModelBase.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/world/containers/ContainerEnumName.h"

// auto generated forward declare list
// clang-format off
namespace GameplayUI { struct ContainerItem; }
namespace GameplayUI { struct GameplayUIContext; }
namespace OreUI { class ClientDependencies; }
namespace OreUI { class GameDependencies; }
// clang-format on

namespace OreUI {

class ContainerItemsGameplayModel
: public ::OreUI::Experimental::GameplayModelBase<::OreUI::ContainerItemsGameplayModel> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::GameplayUI::ContainerItem>                     mItems;
    ::ContainerEnumName                                            mContainerName;
    uint64                                                         mItemsHandle;
    ::Bedrock::NotNullNonOwnerPtr<::GameplayUI::GameplayUIContext> mContext;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void update(double time) /*override*/;

    virtual ~ContainerItemsGameplayModel() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ContainerItemsGameplayModel(
        ::OreUI::GameDependencies const&,
        ::OreUI::ClientDependencies const&,
        ::ContainerEnumName
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContainerItemsGameplayModel();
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
