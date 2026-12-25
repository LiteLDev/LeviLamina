#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RTCRtpStreamStats.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Attribute; }
namespace webrtc { class RTCStats; }
namespace webrtc { class Timestamp; }
// clang-format on

namespace webrtc {

class RTCReceivedRtpStreamStats : public ::webrtc::RTCRtpStreamStats {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk19f2de;
    ::ll::UntypedStorage<4, 8>  mUnk2daa6e;
    ::ll::UntypedStorage<8, 16> mUnk3bd7d9;
    ::ll::UntypedStorage<8, 16> mUnk8d50fb;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::vector<::webrtc::Attribute> AttributesImpl(uint64 additional_capacity) const /*override*/;

    virtual ::std::unique_ptr<::webrtc::RTCStats> copy() const /*override*/;

    virtual char const* type() const /*override*/;

    virtual ~RTCReceivedRtpStreamStats() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RTCReceivedRtpStreamStats(::std::string id, ::webrtc::Timestamp timestamp);

#if !defined(LL_PLAT_A)
    MCNAPI RTCReceivedRtpStreamStats(::webrtc::RTCReceivedRtpStreamStats const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RTCReceivedRtpStreamStats& operator=(RTCReceivedRtpStreamStats const&);
    RTCReceivedRtpStreamStats();
#endif

#if defined(LL_PLAT_A)
    RTCReceivedRtpStreamStats& operator=(RTCReceivedRtpStreamStats const&);
    RTCReceivedRtpStreamStats();
    RTCReceivedRtpStreamStats(RTCReceivedRtpStreamStats const&);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> kType();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string id, ::webrtc::Timestamp timestamp);

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::RTCReceivedRtpStreamStats const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::vector<::webrtc::Attribute> $AttributesImpl(uint64 additional_capacity) const;

    MCNAPI ::std::unique_ptr<::webrtc::RTCStats> $copy() const;

    MCNAPI char const* $type() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
