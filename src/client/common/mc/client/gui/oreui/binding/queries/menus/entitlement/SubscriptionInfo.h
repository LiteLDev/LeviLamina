#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/server/commands/edu/SubscriptionType.h"

// auto generated forward declare list
// clang-format off
namespace OreUI::Detail { class IPropertyObject; }
struct SubscriptionOffer;
// clang-format on

namespace OreUI {

class SubscriptionInfo : public ::OreUI::PropertyObject<::OreUI::SubscriptionInfo> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<::SubscriptionType, ::SubscriptionType> mType;
    ::OreUI::Property<bool, bool>                             mIsTrialEligible;
    ::OreUI::Property<::std::string, ::std::string>           mSubSku;
    ::OreUI::Property<::std::string, ::std::string>           mProductSku;
    ::OreUI::Property<::std::string, ::std::string>           mId;
    ::OreUI::Property<::std::string, ::std::string>           mPlatformStoreId;
    ::OreUI::Property<::std::string, ::std::string>           mFriendlyId;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SubscriptionInfo() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI
    SubscriptionInfo(::SubscriptionOffer const& info, ::OreUI::Detail::IPropertyObject* parent, ::std::string name);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    SubscriptionInfo(::SubscriptionOffer const& info, ::OreUI::Detail::IPropertyObject* parent, ::std::string name);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SubscriptionInfo();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void*
    $constructor(::SubscriptionOffer const& info, ::OreUI::Detail::IPropertyObject* parent, ::std::string name);
#endif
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
