#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DataChannelController; }
namespace webrtc { class PeerConnection; }
namespace webrtc { class Port; }
namespace webrtc { class RtpTransmissionManager; }
namespace webrtc { class SdpOfferAnswerHandler; }
namespace webrtc { class WebRtcSessionDescriptionFactory; }
// clang-format on

namespace webrtc {

template <typename T0>
class WeakPtrFactory {};

template <>
class WeakPtrFactory<::webrtc::DataChannelController> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk4b8528;
    ::ll::UntypedStorage<8, 8> mUnkd99bdd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~WeakPtrFactory();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeakPtrFactory() = default;

    explicit WeakPtrFactory(::webrtc::DataChannelController*);

    WeakPtrFactory(::webrtc::WeakPtrFactory<::webrtc::DataChannelController> const&);

#if defined(LL_PLAT_A)
    ~WeakPtrFactory() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class WeakPtrFactory<::webrtc::PeerConnection> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk4b8528;
    ::ll::UntypedStorage<8, 8> mUnkd99bdd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~WeakPtrFactory();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeakPtrFactory() = default;

    explicit WeakPtrFactory(::webrtc::PeerConnection*);

    WeakPtrFactory(::webrtc::WeakPtrFactory<::webrtc::PeerConnection> const&);

#if defined(LL_PLAT_A)
    ~WeakPtrFactory() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class WeakPtrFactory<::webrtc::Port> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk4b8528;
    ::ll::UntypedStorage<8, 8> mUnkd99bdd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~WeakPtrFactory();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeakPtrFactory() = default;

    explicit WeakPtrFactory(::webrtc::Port*);

    WeakPtrFactory(::webrtc::WeakPtrFactory<::webrtc::Port> const&);

#if defined(LL_PLAT_A)
    ~WeakPtrFactory() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class WeakPtrFactory<::webrtc::RtpTransmissionManager> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk4b8528;
    ::ll::UntypedStorage<8, 8> mUnkd99bdd;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeakPtrFactory() = default;

    explicit WeakPtrFactory(::webrtc::RtpTransmissionManager*);

    WeakPtrFactory(::webrtc::WeakPtrFactory<::webrtc::RtpTransmissionManager> const&);

    ~WeakPtrFactory() = default;
    // NOLINTEND
};

template <>
class WeakPtrFactory<::webrtc::SdpOfferAnswerHandler> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk4b8528;
    ::ll::UntypedStorage<8, 8> mUnkd99bdd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~WeakPtrFactory();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeakPtrFactory() = default;

    explicit WeakPtrFactory(::webrtc::SdpOfferAnswerHandler*);

    WeakPtrFactory(::webrtc::WeakPtrFactory<::webrtc::SdpOfferAnswerHandler> const&);

#if defined(LL_PLAT_A)
    ~WeakPtrFactory() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class WeakPtrFactory<::webrtc::WebRtcSessionDescriptionFactory> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk4b8528;
    ::ll::UntypedStorage<8, 8> mUnkd99bdd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~WeakPtrFactory();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeakPtrFactory() = default;

    WeakPtrFactory(::webrtc::WeakPtrFactory<::webrtc::WebRtcSessionDescriptionFactory> const&);

    explicit WeakPtrFactory(::webrtc::WebRtcSessionDescriptionFactory*);

#if defined(LL_PLAT_A)
    ~WeakPtrFactory() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
