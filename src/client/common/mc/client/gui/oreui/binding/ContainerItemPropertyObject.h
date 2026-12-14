#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/ContainerItemBindings.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"

// auto generated forward declare list
// clang-format off
namespace GameplayUI { struct ContainerItem; }
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

struct ContainerItemPropertyObject : public ::OreUI::PropertyObject<::OreUI::ContainerItemPropertyObject>,
                                     public ::OreUI::ContainerItemBindings {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ContainerItemPropertyObject() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ContainerItemPropertyObject(::OreUI::Detail::IPropertyObject* parent, ::GameplayUI::ContainerItem item);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContainerItemPropertyObject();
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
