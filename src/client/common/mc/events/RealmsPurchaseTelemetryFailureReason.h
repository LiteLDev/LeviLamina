#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class RealmsPurchaseTelemetryFailureReason : uchar {
    None                                              = 0,
    PurchaseCancelled                                 = 1,
    TransactionFailed                                 = 2,
    RedemptionFailed                                  = 3,
    PurchaseDisabledDueToStoreVersion                 = 4,
    MemberOfTooManyRealms                             = 5,
    NetworkErrorDuringMemberOfWorldCountValidation    = 6,
    ErrorRealmNameDuringClientSideValidation          = 7,
    ErrorRealmNameDuringClubNameVetting               = 8,
    NetworkErrorDuringClubNameVetting                 = 9,
    PaymentServiceDown                                = 10,
    OfferNotAvailable                                 = 11,
    PaidOfferMissingProductInfo                       = 12,
    PaidOfferHasPurchaseHistory                       = 13,
    PaidOfferMissingProductInfoAndHasPurchaseHistory  = 14,
    TrialOfferMissingProductInfo                      = 15,
    TrialOfferHasPurchaseHistory                      = 16,
    TrialOfferMissingProductInfoAndHasPurchaseHistory = 17,
    MissingWorldDataInPurchaseFulfillment             = 18,
    EntitlementConflict                               = 19,
    AppStoreNotReady                                  = 20,
    Unhandled                                         = 21,
};
