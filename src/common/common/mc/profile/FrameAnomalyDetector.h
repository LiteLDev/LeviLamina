#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub { template <typename T0, typename T1, auto T2> class Publisher; }
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace flighting { class IFlightReader; }
#endif
struct FrameAnomalyDetectionConfiguration;
#if defined(LL_PLAT_A)
struct FrameSlowdownEvent;
struct FrameSpikeEvent;
struct FrameStutterEvent;
#endif
// clang-format on

class FrameAnomalyDetector : public ::Bedrock::EnableNonOwnerReferences {
public:
    // FrameAnomalyDetector inner types define
    using IsInGameFunc = ::std::function<bool()>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                                       mUnkc66932;
    ::ll::UntypedStorage<2, 2>                                        mUnk4a02d4;
    ::ll::UntypedStorage<8, 24>                                       mUnk44b013;
    ::ll::UntypedStorage<4, 20>                                       mUnk11a83c;
    ::ll::UntypedStorage<1, 1>                                        mUnkdf497d;
    ::ll::UntypedStorage<1, 1>                                        mUnkc4366c;
    ::ll::UntypedStorage<1, 1>                                        mUnk94f7c7;
    ::ll::UntypedStorage<1, 1>                                        mUnkfbacfe;
    ::ll::UntypedStorage<4, 4>                                        mUnk7a208b;
    ::ll::UntypedStorage<8, 8>                                        mUnke66b2b;
    ::ll::UntypedStorage<8, 8>                                        mUnkc8924e;
    ::ll::UntypedStorage<8, 8>                                        mUnkd02033;
    ::ll::UntypedStorage<8, 8>                                        mUnkcc351b;
    ::ll::UntypedStorage<8, 8>                                        mUnkf249b7;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)>                   mUnk18922d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)>                   mUnkac12dd;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)>                   mUnkb0311e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)>                   mUnk3db24e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)>                   mUnk2763fd;
    ::ll::UntypedStorage<8, 16>                                       mUnkb16c94;
    ::ll::UntypedStorage<1, 1>                                        mUnk5077f6;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk1d4797;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~FrameAnomalyDetector() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit FrameAnomalyDetector(::std::function<bool()>&& isInGameFunc);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI FrameAnomalyDetector(::FrameAnomalyDetectionConfiguration config, ::std::function<bool()>&& isInGameFunc);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void checkForSpikesAndSlowdowns(
        ::std::chrono::nanoseconds              frameDelta,
        ::std::chrono::nanoseconds              medianTiming,
        ::std::chrono::steady_clock::time_point now
    );

    MCNAPI void checkForStutters(
        ::std::chrono::nanoseconds              frameDelta,
        ::std::chrono::nanoseconds              medianTiming,
        ::std::chrono::steady_clock::time_point now
    );

    MCNAPI ::Bedrock::PubSub::Publisher<void(::FrameSlowdownEvent), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>&
    getSlowdownEventPublisher();

    MCNAPI ::Bedrock::PubSub::Publisher<void(::FrameSpikeEvent), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>&
    getSpikeEventPublisher();

    MCNAPI ::Bedrock::PubSub::Publisher<void(::FrameStutterEvent), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>&
    getStutterEventPublisher();

    MCNAPI void initializeFlighting(::flighting::IFlightReader const& flightReader);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void update(::std::chrono::nanoseconds frameDelta);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void update(::std::chrono::nanoseconds const frameDelta);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit FrameAnomalyDetector(::std::function<bool()>&& isInGameFunc);
#endif

#if defined(LL_PLAT_S)
    FrameAnomalyDetector(::FrameAnomalyDetectionConfiguration config, ::std::function<bool()>&& isInGameFunc);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    FrameAnomalyDetector& operator=(FrameAnomalyDetector const&);
    FrameAnomalyDetector();
#endif

#if !defined(LL_PLAT_S)
    FrameAnomalyDetector& operator=(FrameAnomalyDetector const&);
    FrameAnomalyDetector();
    FrameAnomalyDetector(FrameAnomalyDetector const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::function<bool()>&& isInGameFunc);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::FrameAnomalyDetectionConfiguration config, ::std::function<bool()>&& isInGameFunc);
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
