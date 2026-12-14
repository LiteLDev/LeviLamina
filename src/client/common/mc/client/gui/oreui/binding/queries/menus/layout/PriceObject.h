#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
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
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mListPrice;
    ::std::unique_ptr<::OreUI::SaleInfoObject>       mSaleInfo;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(176, 208)> mCurrencyId;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(176, 208)> mVirtualCurrencyType;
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
