#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/gameplay/data/gameplayui/BundleColor.h"
#include "mc/client/gui/gameplay/data/gameplayui/ContainerItemStatusType.h"
#include "mc/client/gui/gameplay/data/gameplayui/ContainerItemType.h"
#include "mc/client/gui/screens/ItemRendererData.h"

namespace GameplayUI {

struct ContainerItem {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                              name;
    ::std::string                              id;
    int                                        amount;
    ::GameplayUI::ContainerItemStatusType      statusType;
    int                                        statusValue;
    int                                        statusMax;
    ::GameplayUI::ContainerItemType            containerItemType;
    bool                                       isSelectedRecipeSlot;
    bool                                       isTouchSelected;
    ::std::optional<uint>                      bundleID;
    ::std::optional<::GameplayUI::BundleColor> bundleColor;
    int                                        iconSize;
    ::std::optional<::ItemRendererData>        renderData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ContainerItem(::GameplayUI::ContainerItem const&);

    MCNAPI ~ContainerItem();

    MCNAPI ::std::string getIconUrl() const;

    MCNAPI bool isDisabled() const;

    MCNAPI bool isGhost() const;

    MCNAPI bool operator==(::GameplayUI::ContainerItem const&) const;

    MCNAPI bool shouldShowAmount() const;

    MCNAPI bool shouldShowImage() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContainerItem& operator=(ContainerItem const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::GameplayUI::ContainerItem const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace GameplayUI
