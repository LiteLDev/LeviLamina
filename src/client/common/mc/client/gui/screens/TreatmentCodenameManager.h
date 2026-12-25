#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class FlightingService;
class RealmsAPI;
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
// clang-format on

class TreatmentCodenameManager : public ::std::enable_shared_from_this<::TreatmentCodenameManager> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                   mCodenameString;
    ::Bedrock::PubSub::Subscription mTreatmentsMonitorSubscription;
    ::Bedrock::PubSub::Subscription mRealmsFeatureFlagsMonitorSubscription;
    ::Bedrock::PubSub::Publisher<void(::std::string_view), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
                                 mCodenameUpdatedPublisher;
    bool                         mDisableLocalizationForTesting;
    bool                         mShowActualTreatmentName;
    ::std::vector<::std::string> mRealmsFeatureFlags;
    ::std::vector<::std::string> mTreatments;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TreatmentCodenameManager();
#endif

    MCNAPI ~TreatmentCodenameManager();

    MCNAPI void const _generateCodenames(
        ::std::vector<::std::string> const& treatments,
        ::std::vector<::std::string>&       codenamesInUse,
        ::std::stringstream&                inoutStream
    );

    MCNAPI void generateNewCodenames(
        ::std::vector<::std::string> const& realmFeatures,
        ::std::vector<::std::string> const& treatments
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    registerCodenameUpdatedListener(::std::function<void(::std::string_view)> callback);

    MCNAPI void registerRealmsFeatureNamesListener(::RealmsAPI& realmsAPI);

    MCNAPI void registerTreatmentsListener(::std::weak_ptr<::FlightingService> flightingService);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    TreatmentCodenameManager() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
