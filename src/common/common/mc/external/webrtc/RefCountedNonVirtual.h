#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/RefCountReleaseStatus.h"
#endif

// auto generated forward declare list
// clang-format off
namespace webrtc { class ConnectionContext; }
namespace webrtc { class OperationsChain; }
namespace webrtc { class PendingTaskSafetyFlag; }
namespace webrtc { class RTCCertificate; }
namespace webrtc { class RTCStatsReport; }
// clang-format on

namespace webrtc {

template <typename T0>
class RefCountedNonVirtual {};

template <>
class RefCountedNonVirtual<::webrtc::ConnectionContext>
: public ::ll::IndirectReturn<RefCountedNonVirtual<::webrtc::ConnectionContext>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk6e895d;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RefCountedNonVirtual() = default;

    RefCountedNonVirtual(::webrtc::RefCountedNonVirtual<::webrtc::ConnectionContext> const&);

#if defined(LL_PLAT_A)
    ~RefCountedNonVirtual() = default;
#endif
    // NOLINTEND
};

template <>
class RefCountedNonVirtual<::webrtc::OperationsChain>
: public ::ll::IndirectReturn<RefCountedNonVirtual<::webrtc::OperationsChain>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk94c9b3;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RefCountedNonVirtual() = default;

    RefCountedNonVirtual(::webrtc::RefCountedNonVirtual<::webrtc::OperationsChain> const&);

#if defined(LL_PLAT_A)
    ~RefCountedNonVirtual() = default;
#endif
    // NOLINTEND
};

template <>
class RefCountedNonVirtual<::webrtc::PendingTaskSafetyFlag>
: public ::ll::IndirectReturn<RefCountedNonVirtual<::webrtc::PendingTaskSafetyFlag>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk83e36d;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RefCountedNonVirtual() = default;

    RefCountedNonVirtual(::webrtc::RefCountedNonVirtual<::webrtc::PendingTaskSafetyFlag> const&);

    ~RefCountedNonVirtual() = default;
    // NOLINTEND
};

template <>
class RefCountedNonVirtual<::webrtc::RTCCertificate>
: public ::ll::IndirectReturn<RefCountedNonVirtual<::webrtc::RTCCertificate>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkb6839b;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RefCountedNonVirtual() = default;

    RefCountedNonVirtual(::webrtc::RefCountedNonVirtual<::webrtc::RTCCertificate> const&);

    ~RefCountedNonVirtual() = default;
    // NOLINTEND
};

template <>
class RefCountedNonVirtual<::webrtc::RTCStatsReport>
: public ::ll::IndirectReturn<RefCountedNonVirtual<::webrtc::RTCStatsReport>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnka51fb8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::webrtc::RefCountReleaseStatus Release() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RefCountedNonVirtual() = default;

    RefCountedNonVirtual(::webrtc::RefCountedNonVirtual<::webrtc::RTCStatsReport> const&);

#if defined(LL_PLAT_A)
    ~RefCountedNonVirtual() = default;
#endif
    // NOLINTEND
};

} // namespace webrtc
