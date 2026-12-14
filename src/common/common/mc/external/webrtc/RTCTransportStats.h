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

class RTCTransportStats : public ::webrtc::RTCStats {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnk45e506;
    ::ll::UntypedStorage<8, 16>                    mUnk29f7b1;
    ::ll::UntypedStorage<8, 16>                    mUnk8265de;
    ::ll::UntypedStorage<8, 16>                    mUnkd724d3;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk805c80;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk4d0d92;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk73313b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk63dfff;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnkb87716;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnkbac155;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk226646;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk2d1151;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnkdd9cb2;
    ::ll::UntypedStorage<4, 8>                     mUnkba8f21;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk64dba8;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk3758b9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk907fe7;
    ::ll::UntypedStorage<4, 8>                     mUnke8bbc7;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::vector<::webrtc::Attribute> AttributesImpl(uint64 additional_capacity) const /*override*/;

    virtual ::std::unique_ptr<::webrtc::RTCStats> copy() const /*override*/;

    virtual char const* type() const /*override*/;

    virtual ~RTCTransportStats() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RTCTransportStats(::std::string id, ::webrtc::Timestamp timestamp);

    MCNAPI RTCTransportStats(::webrtc::RTCTransportStats const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RTCTransportStats& operator=(RTCTransportStats const&);
    RTCTransportStats();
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

    MCNAPI void* $constructor(::webrtc::RTCTransportStats const&);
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
