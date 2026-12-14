#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/ContainerInputLegendEntryBindings.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"

// auto generated forward declare list
// clang-format off
namespace GameplayUI { struct ContainerInputLegendEntry; }
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

struct ContainerInputLegendEntryPropertyObject
: public ::OreUI::PropertyObject<::OreUI::ContainerInputLegendEntryPropertyObject>,
  public ::OreUI::ContainerInputLegendEntryBindings {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ContainerInputLegendEntryPropertyObject() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ContainerInputLegendEntryPropertyObject(::OreUI::Detail::IPropertyObject*, ::GameplayUI::ContainerInputLegendEntry);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContainerInputLegendEntryPropertyObject();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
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
