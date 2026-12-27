#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/client/gui/oreui/binding/queries/menus/layout/SaleInfoObject.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Services::layout::model { struct Price; }
namespace OreUI { class SaleInfoObject; }
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class PriceObject : public ::OreUI::PropertyObject<::OreUI::PriceObject> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<::std::optional<int>, ::std::optional<int>>                     mListPrice;
    ::std::unique_ptr<::OreUI::SaleInfoObject>                                        mSaleInfo;
    ::OreUI::Property<::std::optional<::std::string>, ::std::optional<::std::string>> mCurrencyId;
    ::OreUI::Property<::std::optional<::std::string>, ::std::optional<::std::string>> mVirtualCurrencyType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PriceObject() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PriceObject(
        ::std::string const&                             name,
        ::OreUI::Detail::IPropertyObject*                parent,
        ::Bedrock::Services::layout::model::Price const& src
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PriceObject();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string const&                             name,
        ::OreUI::Detail::IPropertyObject*                parent,
        ::Bedrock::Services::layout::model::Price const& src
    );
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
