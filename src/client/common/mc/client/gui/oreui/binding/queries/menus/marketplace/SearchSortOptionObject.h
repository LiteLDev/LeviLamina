#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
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
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mId;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mLabel;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mTtsOverride;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mRequiresActiveSearch;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SearchSortOptionObject() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SearchSortOptionObject(
        ::OreUI::Detail::IPropertyObject*,
        int const,
        ::std::string const&,
        ::std::string const&,
        bool const
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SearchSortOptionObject();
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
