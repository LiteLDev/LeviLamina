#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"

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
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mType;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mIsTrialEligible;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mSubSku;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mProductSku;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mId;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mPlatformStoreId;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mFriendlyId;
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
