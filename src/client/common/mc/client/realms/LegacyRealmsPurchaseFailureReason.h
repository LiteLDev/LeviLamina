#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Realms {

enum class LegacyRealmsPurchaseFailureReason : int {
    NotSpecified                       = 0,
    NoAccess                           = 1,
    MemberOfTooManyRealms              = 2,
    InvalidRealmName                   = 3,
    FailedClubNameValidation           = 4,
    OfferNotFound                      = 5,
    OfferNotAvailableIncompleteData    = 6,
    OfferNotAvailableAllOffersOccupied = 7,
    AppStoreNotReady                   = 8,
    CheckRealmsPaymentServiceFailed    = 9,
    PurchaseFailed                     = 10,
    FulfillmentFailed                  = 11,
};

}
