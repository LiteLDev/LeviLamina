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

class RTCIceCandidateStats : public ::webrtc::RTCStats {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk85e0e8;
    ::ll::UntypedStorage<1, 2>                     mUnke642eb;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnkac100a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnka8fab5;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnka3ddb3;
    ::ll::UntypedStorage<4, 8>                     mUnkca4ac8;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk50d743;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnkc4fea1;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk19f7f1;
    ::ll::UntypedStorage<4, 8>                     mUnka13a80;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnkab225f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnke2b1de;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk6c57aa;
    ::ll::UntypedStorage<4, 8>                     mUnk285534;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnkf96d5d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnkde0ed8;
    ::ll::UntypedStorage<1, 2>                     mUnkfee12d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk1d24ed;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::vector<::webrtc::Attribute> AttributesImpl(uint64 additional_capacity) const /*override*/;

    virtual ::std::unique_ptr<::webrtc::RTCStats> copy() const /*override*/;

    virtual char const* type() const /*override*/;

    virtual ~RTCIceCandidateStats() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RTCIceCandidateStats(::std::string id, ::webrtc::Timestamp timestamp, bool is_remote);

    MCNAPI RTCIceCandidateStats(::webrtc::RTCIceCandidateStats const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RTCIceCandidateStats& operator=(RTCIceCandidateStats const&);
    RTCIceCandidateStats();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> kType();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string id, ::webrtc::Timestamp timestamp, bool is_remote);

    MCNAPI void* $constructor(::webrtc::RTCIceCandidateStats const&);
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
