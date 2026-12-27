#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/profile/FrameSlowdownEvent.h"
#include "mc/profile/FrameSpikeEvent.h"
#include "mc/profile/FrameStutterEvent.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class FrameAnomalyDetector;
#if !defined(LL_PLAT_S)
struct FrameAnomalyDetectorSummary;
#endif
struct FrameSlowdownEvent;
struct FrameSpikeEvent;
struct FrameStutterEvent;
// clang-format on

class FrameAnomalyDetectorEventing : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::FrameAnomalyDetector> mFrameAnomalyDetector;
    ::std::vector<::FrameSpikeEvent>                      mSpikeEvents;
    ::std::vector<::FrameSlowdownEvent>                   mSlowdownEvents;
    ::std::vector<::FrameStutterEvent>                    mStutterEvents;
    ::Bedrock::PubSub::Subscription                       mSlowdownSub;
    ::Bedrock::PubSub::Subscription                       mSpikeSub;
    ::Bedrock::PubSub::Subscription                       mStutterSub;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~FrameAnomalyDetectorEventing() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI explicit FrameAnomalyDetectorEventing(
        ::Bedrock::NotNullNonOwnerPtr<::FrameAnomalyDetector> const& frameAnomalyDetector
    );

    MCNAPI ::std::optional<::FrameAnomalyDetectorSummary> tryGetSummary();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    explicit FrameAnomalyDetectorEventing(
        ::Bedrock::NotNullNonOwnerPtr<::FrameAnomalyDetector> const& frameAnomalyDetector
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FrameAnomalyDetectorEventing();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::Bedrock::NotNullNonOwnerPtr<::FrameAnomalyDetector> const& frameAnomalyDetector);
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
