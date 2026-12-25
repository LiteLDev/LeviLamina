#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/client/gui/oreui/binding/properties/PropertyVector.h"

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
    ::OreUI::Property<int, int>                                   mMinRefreshDelayInSeconds;
    ::OreUI::Property<::std::optional<int>, ::std::optional<int>> mTimeToLiveInSeconds;
    ::OreUI::PropertyVector<::std::string, ::std::string>         mEvents;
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
