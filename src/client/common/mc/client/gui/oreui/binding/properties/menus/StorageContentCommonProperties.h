#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyVector.h"
#include "mc/client/gui/oreui/binding/properties/menus/StorageContentItem.h"

// auto generated forward declare list
// clang-format off
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

struct StorageContentCommonProperties {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<int, int>                                                       mNumberOfSelectedItems;
    ::OreUI::PropertyVector<::OreUI::StorageContentItem, ::OreUI::StorageContentItem> mContentItems;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit StorageContentCommonProperties(::OreUI::Detail::IPropertyObject* parent);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit StorageContentCommonProperties(::OreUI::Detail::IPropertyObject* parent);
#endif

    StorageContentCommonProperties(::OreUI::StorageContentCommonProperties const&) = default;

    ~StorageContentCommonProperties() = default;

    ::OreUI::StorageContentCommonProperties& operator=(::OreUI::StorageContentCommonProperties const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StorageContentCommonProperties();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::Detail::IPropertyObject* parent);
#endif
    // NOLINTEND
};

} // namespace OreUI
