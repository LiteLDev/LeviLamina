#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RTCStats.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Attribute; }
namespace webrtc { class Timestamp; }
// clang-format on

namespace webrtc {

class RTCDataChannelStats : public ::webrtc::RTCStats {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk982b83;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk77db9e;
    ::ll::UntypedStorage<4, 8>                     mUnk6d8650;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk1d4c77;
    ::ll::UntypedStorage<4, 8>                     mUnk6a4ec3;
    ::ll::UntypedStorage<8, 16>                    mUnke307fb;
    ::ll::UntypedStorage<8, 16>                    mUnke63fbd;
    ::ll::UntypedStorage<4, 8>                     mUnk65fcac;
    ::ll::UntypedStorage<8, 16>                    mUnke78507;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::vector<::webrtc::Attribute> AttributesImpl(uint64 additional_capacity) const /*override*/;

    virtual ::std::unique_ptr<::webrtc::RTCStats> copy() const /*override*/;

    virtual char const* type() const /*override*/;

    virtual ~RTCDataChannelStats() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RTCDataChannelStats(::std::string id, ::webrtc::Timestamp timestamp);

#if defined(LL_PLAT_A)
    MCNAPI RTCDataChannelStats(::webrtc::RTCDataChannelStats const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RTCDataChannelStats& operator=(RTCDataChannelStats const&);
    RTCDataChannelStats();
    RTCDataChannelStats(RTCDataChannelStats const&);
#endif

#if defined(LL_PLAT_A)
    RTCDataChannelStats& operator=(RTCDataChannelStats const&);
    RTCDataChannelStats();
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

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::RTCDataChannelStats const&);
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
