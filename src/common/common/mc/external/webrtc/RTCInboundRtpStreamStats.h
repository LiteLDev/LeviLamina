#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RTCReceivedRtpStreamStats.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Attribute; }
namespace webrtc { class RTCStats; }
namespace webrtc { class Timestamp; }
// clang-format on

namespace webrtc {

class RTCInboundRtpStreamStats : public ::webrtc::RTCReceivedRtpStreamStats {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk123ff3;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk2d177e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk30e8f7;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk9d9ed0;
    ::ll::UntypedStorage<4, 8>                     mUnkfb5f2a;
    ::ll::UntypedStorage<8, 16>                    mUnk35f06e;
    ::ll::UntypedStorage<8, 16>                    mUnkec7670;
    ::ll::UntypedStorage<8, 16>                    mUnka2159f;
    ::ll::UntypedStorage<8, 16>                    mUnkf2f890;
    ::ll::UntypedStorage<4, 8>                     mUnk3238c2;
    ::ll::UntypedStorage<8, 16>                    mUnkcf82f7;
    ::ll::UntypedStorage<8, 16>                    mUnkbeb9fe;
    ::ll::UntypedStorage<8, 16>                    mUnk523710;
    ::ll::UntypedStorage<8, 16>                    mUnk61ecb8;
    ::ll::UntypedStorage<4, 8>                     mUnkfa99d9;
    ::ll::UntypedStorage<8, 16>                    mUnk1583f0;
    ::ll::UntypedStorage<8, 16>                    mUnkb737f6;
    ::ll::UntypedStorage<8, 16>                    mUnkc4876d;
    ::ll::UntypedStorage<8, 16>                    mUnk5e748e;
    ::ll::UntypedStorage<8, 16>                    mUnke9be98;
    ::ll::UntypedStorage<8, 16>                    mUnk10775f;
    ::ll::UntypedStorage<8, 16>                    mUnkac7aaa;
    ::ll::UntypedStorage<8, 16>                    mUnkf52f80;
    ::ll::UntypedStorage<8, 16>                    mUnk821005;
    ::ll::UntypedStorage<8, 16>                    mUnkeffa60;
    ::ll::UntypedStorage<8, 16>                    mUnk9fd47c;
    ::ll::UntypedStorage<8, 16>                    mUnk6044c0;
    ::ll::UntypedStorage<8, 16>                    mUnkc17363;
    ::ll::UntypedStorage<8, 16>                    mUnk7e0fb3;
    ::ll::UntypedStorage<4, 8>                     mUnkf3716e;
    ::ll::UntypedStorage<4, 8>                     mUnk2b664e;
    ::ll::UntypedStorage<4, 8>                     mUnka92e40;
    ::ll::UntypedStorage<8, 16>                    mUnk27ebbd;
    ::ll::UntypedStorage<4, 8>                     mUnk495c42;
    ::ll::UntypedStorage<4, 8>                     mUnk1a3270;
    ::ll::UntypedStorage<4, 8>                     mUnka49e1d;
    ::ll::UntypedStorage<8, 16>                    mUnk28e02d;
    ::ll::UntypedStorage<8, 16>                    mUnkdc7508;
    ::ll::UntypedStorage<8, 16>                    mUnke5b7de;
    ::ll::UntypedStorage<4, 8>                     mUnkd5e19d;
    ::ll::UntypedStorage<8, 16>                    mUnk743450;
    ::ll::UntypedStorage<8, 16>                    mUnk6eb355;
    ::ll::UntypedStorage<4, 8>                     mUnkdcd2ec;
    ::ll::UntypedStorage<8, 16>                    mUnkdc5df0;
    ::ll::UntypedStorage<4, 8>                     mUnkb51bd3;
    ::ll::UntypedStorage<8, 16>                    mUnke75273;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk7c4616;
    ::ll::UntypedStorage<8, 16>                    mUnk396ff6;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk76716f;
    ::ll::UntypedStorage<4, 8>                     mUnk6ec725;
    ::ll::UntypedStorage<4, 8>                     mUnk372944;
    ::ll::UntypedStorage<4, 8>                     mUnked4965;
    ::ll::UntypedStorage<8, 16>                    mUnk183667;
    ::ll::UntypedStorage<8, 16>                    mUnkeb41bc;
    ::ll::UntypedStorage<8, 16>                    mUnk14de6f;
    ::ll::UntypedStorage<8, 16>                    mUnka0d845;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk59ef87;
    ::ll::UntypedStorage<1, 2>                     mUnkbec66a;
    ::ll::UntypedStorage<8, 16>                    mUnk2be580;
    ::ll::UntypedStorage<8, 16>                    mUnkb7cfd3;
    ::ll::UntypedStorage<8, 16>                    mUnk2ab886;
    ::ll::UntypedStorage<4, 8>                     mUnk11a986;
    ::ll::UntypedStorage<8, 16>                    mUnk2990a4;
    ::ll::UntypedStorage<8, 16>                    mUnk92fb64;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::vector<::webrtc::Attribute> AttributesImpl(uint64 additional_capacity) const /*override*/;

    virtual ::std::unique_ptr<::webrtc::RTCStats> copy() const /*override*/;

    virtual char const* type() const /*override*/;

    virtual ~RTCInboundRtpStreamStats() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RTCInboundRtpStreamStats(::std::string id, ::webrtc::Timestamp timestamp);

    MCNAPI RTCInboundRtpStreamStats(::webrtc::RTCInboundRtpStreamStats const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RTCInboundRtpStreamStats& operator=(RTCInboundRtpStreamStats const&);
    RTCInboundRtpStreamStats();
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

    MCNAPI void* $constructor(::webrtc::RTCInboundRtpStreamStats const&);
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
