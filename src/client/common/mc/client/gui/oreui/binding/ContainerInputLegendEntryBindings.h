#pragma once

#include "mc/_HeaderOutputPredefine.h"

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
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> button;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> locKey;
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
