#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/minecraft/threading/EnableQueueForMainThread.h"

class PurchaseEnabledScreenController : public ::ll::UntypedStorage<8, LL_PLATVAL_SC(2768, 3704)>,
                                        public ::Bedrock::Threading::EnableQueueForMainThread {
public:
    // PurchaseEnabledScreenController inner types declare
    // clang-format off
    class PurchaseEnabledEntitlementChangeListener;
    // clang-format on

    // PurchaseEnabledScreenController inner types define
    enum class PurchaseStatus : uint {
        NoPurchaseAttemptActive     = 0,
        CoinPurchaseInProgress      = 1,
        DownloadInProgress          = 2,
        InsufficientFundsInProgress = 3,
        PurchaseAttemptFinished     = 4,
        PurchaseInProgress          = 5,
    };

    class PurchaseEnabledEntitlementChangeListener
    : public ::ll::UntypedStorage<LL_PLATVAL_SC(1, 8), LL_PLATVAL_SC(17, 24)> {};
};
