#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/gameplay/data/gameplayui/BundleColor.h"
#include "mc/client/gui/gameplay/data/gameplayui/ContainerItemStatusType.h"
#include "mc/client/gui/gameplay/data/gameplayui/ContainerItemType.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"

// auto generated forward declare list
// clang-format off
namespace GameplayUI { struct ContainerItem; }
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

struct ContainerItemBindings {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<::std::string, ::std::string>                                                 name;
    ::OreUI::Property<::std::string, ::std::string>                                                 id;
    ::OreUI::Property<::std::string, ::std::string>                                                 details;
    ::OreUI::Property<int, int>                                                                     amount;
    ::OreUI::Property<::GameplayUI::ContainerItemStatusType, ::GameplayUI::ContainerItemStatusType> statusType;
    ::OreUI::Property<int, int>                                                                     statusValue;
    ::OreUI::Property<int, int>                                                                     statusMax;
    ::OreUI::Property<::GameplayUI::ContainerItemType, ::GameplayUI::ContainerItemType>             containerItemType;
    ::OreUI::Property<bool, bool>                                 isSelectedRecipeSlot;
    ::OreUI::Property<::std::optional<int>, ::std::optional<int>> bundleID;
    ::OreUI::Property<::std::optional<::GameplayUI::BundleColor>, ::std::optional<::GameplayUI::BundleColor>>
        bundleColor;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ContainerItemBindings(::OreUI::Detail::IPropertyObject* parent, ::GameplayUI::ContainerItem item);

    MCNAPI ~ContainerItemBindings();

    MCNAPI void update(::GameplayUI::ContainerItem const& item);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContainerItemBindings();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::Detail::IPropertyObject* parent, ::GameplayUI::ContainerItem item);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
