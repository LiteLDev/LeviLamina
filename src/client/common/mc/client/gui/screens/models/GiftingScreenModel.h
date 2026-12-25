#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/marketplace/GiftRecipientErrorState.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub { class Subscription; }
#endif
namespace Marketplace { class GiftingFriendsManager; }
namespace Marketplace { class GiftingSystem; }
namespace Marketplace { struct SelectedGiftRecipientData; }
// clang-format on

class GiftingScreenModel {
public:
    // GiftingScreenModel inner types define
    using ExitGiftFlowCallback = ::std::function<void()>;

    using RecipientSelectedCallback = ::std::function<void(::Marketplace::SelectedGiftRecipientData const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Marketplace::GiftingFriendsManager> mGiftingFriendsManager;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit GiftingScreenModel(::Marketplace::GiftingSystem& giftingSystem);

    MCNAPI void clearGiftRecipientError();
#endif

    MCNAPI void setGiftRecipientError(::Marketplace::GiftRecipientErrorState errorState, ::std::string message);

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription subscribeToExitGiftFlow(::std::function<void()> callback);

    MCNAPI ::Bedrock::PubSub::Subscription
    subscribeToRecipientSelected(::std::function<void(::Marketplace::SelectedGiftRecipientData const&)> callback);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit GiftingScreenModel(::Marketplace::GiftingSystem& giftingSystem);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GiftingScreenModel();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Marketplace::GiftingSystem& giftingSystem);
#endif
    // NOLINTEND
};
