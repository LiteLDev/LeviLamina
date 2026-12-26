#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class OfferRepositoryEvent : int {
    ProductQuerySuccessful  = 0,
    PurchaseQuerySuccessful = 1,
    PurchaseQueryReenabled  = 2,
    PurchaseAdded           = 3,
};
