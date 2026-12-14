#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/client/store/iap/RealmsOfferPeriod.h"
#include "mc/client/store/iap/RealmsOfferTier.h"
#include "mc/client/store/iap/RealmsPurchaseIntent.h"
#include "mc/client/store/iap/transactions/RealmsPurchaseFlow.h"
#endif
#if !defined(LL_PLAT_A)
#include "mc/events/MinecraftEventing.h"
#endif
#if defined(LL_PLAT_C)
#include "mc/events/RealmsPurchaseStage.h"
#include "mc/events/RealmsPurchaseStatus.h"
#include "mc/events/RealmsPurchaseTelemetryFailureReason.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace Core { class File; }
namespace Core { class Result; }
#endif
namespace Json { class Value; }
// clang-format on

namespace Social::Events {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void UpdateBlockArray(
    ::std::unordered_map<::std::string, ::Json::Value>& blockMap,
    ::std::string const&                                blockNamespace,
    ::std::string const&                                blockName,
    ::std::string const&                                toolName
);
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::Json::Value convertBoolValues(::Json::Value value);
#endif

#if defined(LL_PLAT_C)
MCNAPI ::Core::Result GetFileAsStringVector(::Core::File& file, ::std::vector<::std::string>& actions);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::Core::Result GetFileAsStringVector(::Core::File& file, ::std::vector<::std::string>& actions);

MCNAPI void UpdateBlockArray(
    ::std::unordered_map<::std::string, ::Json::Value>& blockMap,
    ::std::string const&                                blockNamespace,
    ::std::string const&                                blockName,
    ::std::string const&                                toolName
);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::map<::MinecraftEventing::InteractionType, ::std::string> const& InteractionTypeToString();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::map<::RealmsOfferPeriod, ::std::string> const& REALMS_OFFER_PERIOD_TO_STRING();

MCNAPI ::std::map<::RealmsOfferTier, ::std::string> const& REALMS_OFFER_TIER_TO_STRING();

MCNAPI ::std::map<::RealmsPurchaseTelemetryFailureReason, ::std::string> const&
REALMS_PURCHASE_FAILURE_REASON_TO_STRING();

MCNAPI ::std::map<::RealmsPurchaseFlow, ::std::string> const& REALMS_PURCHASE_FLOW_TO_STRING();

MCNAPI ::std::map<::RealmsPurchaseIntent, ::std::string> const& REALMS_PURCHASE_INTENT_TO_STRING();

MCNAPI ::std::map<::RealmsPurchaseStage, ::std::string> const& REALMS_PURCHASE_STAGE_TO_STRING();

MCNAPI ::std::map<::RealmsPurchaseStatus, ::std::string> const& REALMS_PURCHASE_STATUS_TO_STRING();
#endif

#if !defined(LL_PLAT_S)
MCNAPI int& eventSequenceNumber();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::string const& UNKNOWN();
#endif
// NOLINTEND

} // namespace Social::Events
