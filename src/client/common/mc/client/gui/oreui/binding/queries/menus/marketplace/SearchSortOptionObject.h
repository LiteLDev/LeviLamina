#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"

// auto generated forward declare list
// clang-format off
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class SearchSortOptionObject : public ::OreUI::PropertyObject<::OreUI::SearchSortOptionObject> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<int, int>                     mId;
    ::OreUI::Property<::std::string, ::std::string> mLabel;
    ::OreUI::Property<::std::string, ::std::string> mTtsOverride;
    ::OreUI::Property<bool, bool>                   mRequiresActiveSearch;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SearchSortOptionObject() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    SearchSortOptionObject(::OreUI::Detail::IPropertyObject*, int, ::std::string const&, ::std::string const&, bool);
#endif

#if defined(LL_PLAT_A)
    SearchSortOptionObject(
        ::OreUI::Detail::IPropertyObject*,
        int const,
        ::std::string const&,
        ::std::string const&,
        bool const
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SearchSortOptionObject();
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
