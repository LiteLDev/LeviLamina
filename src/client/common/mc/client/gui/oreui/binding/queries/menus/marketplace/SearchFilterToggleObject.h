#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"

// auto generated forward declare list
// clang-format off
namespace OreUI::Detail { class IPropertyObject; }
namespace StoreFilter { struct Toggle; }
// clang-format on

namespace OreUI {

class SearchFilterToggleObject : public ::OreUI::PropertyObject<::OreUI::SearchFilterToggleObject> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<::std::string, ::std::string> mTag;
    ::OreUI::Property<::std::string, ::std::string> mLabel;
    ::OreUI::Property<bool, bool>                   mIsDefault;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SearchFilterToggleObject() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SearchFilterToggleObject(::OreUI::Detail::IPropertyObject*, ::StoreFilter::Toggle const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SearchFilterToggleObject();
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
