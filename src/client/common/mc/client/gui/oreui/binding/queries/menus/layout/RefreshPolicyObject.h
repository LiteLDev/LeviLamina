#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Services::layout::model { struct RefreshPolicy; }
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class RefreshPolicyObject : public ::OreUI::PropertyObject<::OreUI::RefreshPolicyObject> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mMinRefreshDelayInSeconds;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mTimeToLiveInSeconds;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(104, 120)> mEvents;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RefreshPolicyObject() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RefreshPolicyObject(
        ::std::string const&,
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::Services::layout::model::RefreshPolicy const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RefreshPolicyObject();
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
