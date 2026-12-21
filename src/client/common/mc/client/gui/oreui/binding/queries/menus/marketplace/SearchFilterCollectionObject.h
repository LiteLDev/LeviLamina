#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/client/services/catalog/store_filter/FilterSectionType.h"

// auto generated forward declare list
// clang-format off
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class SearchFilterCollectionObject : public ::OreUI::PropertyObject<::OreUI::SearchFilterCollectionObject> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mPrefix;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mSectionType;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mIsSingleSelect;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(104, 120)> mToggles;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SearchFilterCollectionObject() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    SearchFilterCollectionObject(
        ::OreUI::Detail::IPropertyObject*,
        ::std::string const&,
        ::StoreFilter::FilterSectionType,
        bool
    );
#endif

#if defined(LL_PLAT_A)
    SearchFilterCollectionObject(
        ::OreUI::Detail::IPropertyObject*,
        ::std::string const&,
        ::StoreFilter::FilterSectionType const,
        bool const
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SearchFilterCollectionObject();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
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
