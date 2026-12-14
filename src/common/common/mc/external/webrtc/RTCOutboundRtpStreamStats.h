#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RTCSentRtpStreamStats.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Attribute; }
namespace webrtc { class RTCStats; }
namespace webrtc { class Timestamp; }
// clang-format on

namespace webrtc {

class RTCOutboundRtpStreamStats : public ::webrtc::RTCSentRtpStreamStats {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnka07b43;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnke23120;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk438f53;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnkb671fe;
    ::ll::UntypedStorage<4, 8>                     mUnkbd74d8;
    ::ll::UntypedStorage<8, 16>                    mUnk66630a;
    ::ll::UntypedStorage<8, 16>                    mUnk6c2757;
    ::ll::UntypedStorage<8, 16>                    mUnkd798c6;
    ::ll::UntypedStorage<8, 16>                    mUnkb4126b;
    ::ll::UntypedStorage<4, 8>                     mUnka6a42a;
    ::ll::UntypedStorage<4, 8>                     mUnk834307;
    ::ll::UntypedStorage<8, 16>                    mUnk8ec6a1;
    ::ll::UntypedStorage<8, 16>                    mUnk81ed37;
    ::ll::UntypedStorage<4, 8>                     mUnk30723a;
    ::ll::UntypedStorage<4, 8>                     mUnkac48e9;
    ::ll::UntypedStorage<8, 16>                    mUnkc444fc;
    ::ll::UntypedStorage<4, 8>                     mUnke1326f;
    ::ll::UntypedStorage<4, 8>                     mUnk5b0e63;
    ::ll::UntypedStorage<8, 16>                    mUnk6a1105;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk88e254;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(24, 32)> mUnkc3d6b1;
    ::ll::UntypedStorage<4, 8>                     mUnka14caa;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnka01044;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnka2fd37;
    ::ll::UntypedStorage<4, 8>                     mUnk4546b9;
    ::ll::UntypedStorage<4, 8>                     mUnk5df082;
    ::ll::UntypedStorage<4, 8>                     mUnke2f6d1;
    ::ll::UntypedStorage<8, 16>                    mUnk7fc4c0;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(24, 32)> mUnke5b78e;
    ::ll::UntypedStorage<4, 8>                     mUnk5c09db;
    ::ll::UntypedStorage<1, 2>                     mUnk51f3e9;
    ::ll::UntypedStorage<1, 2>                     mUnk18046e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk36f6ca;
    ::ll::UntypedStorage<4, 8>                     mUnkb77d7f;
    ::ll::UntypedStorage<8, 16>                    mUnka93e42;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::vector<::webrtc::Attribute> AttributesImpl(uint64 additional_capacity) const /*override*/;

    virtual ::std::unique_ptr<::webrtc::RTCStats> copy() const /*override*/;

    virtual char const* type() const /*override*/;

    virtual ~RTCOutboundRtpStreamStats() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RTCOutboundRtpStreamStats(::std::string id, ::webrtc::Timestamp timestamp);

    MCNAPI RTCOutboundRtpStreamStats(::webrtc::RTCOutboundRtpStreamStats const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RTCOutboundRtpStreamStats& operator=(RTCOutboundRtpStreamStats const&);
    RTCOutboundRtpStreamStats();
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

    MCNAPI void* $constructor(::webrtc::RTCOutboundRtpStreamStats const&);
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
