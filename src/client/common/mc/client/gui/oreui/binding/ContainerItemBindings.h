#pragma once

#include "mc/_HeaderOutputPredefine.h"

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
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> name;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> id;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> details;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> amount;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> statusType;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> statusValue;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> statusMax;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> containerItemType;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> isSelectedRecipeSlot;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> bundleID;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> bundleColor;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ContainerItemBindings(::OreUI::Detail::IPropertyObject* parent, ::GameplayUI::ContainerItem item);

    MCNAPI void update(::GameplayUI::ContainerItem const& item);

#if defined(LL_PLAT_A)
    MCNAPI ~ContainerItemBindings();
#endif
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
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace OreUI
