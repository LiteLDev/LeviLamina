#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Services::layout::model { struct SaleInfo; }
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class SaleInfoObject : public ::OreUI::PropertyObject<::OreUI::SaleInfoObject> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<::std::optional<int>, ::std::optional<int>>                     mSalePrice;
    ::OreUI::Property<::std::optional<double>, ::std::optional<double>>               mDiscount;
    ::OreUI::Property<::std::optional<::std::string>, ::std::optional<::std::string>> mStartDate;
    ::OreUI::Property<::std::optional<::std::string>, ::std::optional<::std::string>> mExpirationDate;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SaleInfoObject() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SaleInfoObject(
        ::std::string const&,
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::Services::layout::model::SaleInfo const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SaleInfoObject();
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
