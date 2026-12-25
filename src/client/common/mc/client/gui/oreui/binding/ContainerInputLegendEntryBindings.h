#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/input/GamepadButton.h"

// auto generated forward declare list
// clang-format off
namespace GameplayUI { struct ContainerInputLegendEntry; }
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

struct ContainerInputLegendEntryBindings {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<::OreUI::GamepadButton, ::OreUI::GamepadButton> button;
    ::OreUI::Property<::std::string, ::std::string>                   locKey;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ContainerInputLegendEntryBindings(::OreUI::Detail::IPropertyObject*, ::GameplayUI::ContainerInputLegendEntry);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContainerInputLegendEntryBindings();
    // NOLINTEND
};

} // namespace OreUI
