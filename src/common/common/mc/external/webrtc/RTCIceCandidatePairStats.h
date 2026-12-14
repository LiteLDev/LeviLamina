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

class RTCIceCandidatePairStats : public ::webrtc::RTCStats {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk12a564;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk22e470;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk6ab478;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk9ad704;
    ::ll::UntypedStorage<8, 16>                    mUnk14d070;
    ::ll::UntypedStorage<1, 2>                     mUnke1d264;
    ::ll::UntypedStorage<1, 2>                     mUnk1d1594;
    ::ll::UntypedStorage<8, 16>                    mUnk8da356;
    ::ll::UntypedStorage<8, 16>                    mUnk9c2839;
    ::ll::UntypedStorage<8, 16>                    mUnk6327c8;
    ::ll::UntypedStorage<8, 16>                    mUnkcbc699;
    ::ll::UntypedStorage<8, 16>                    mUnkf41db6;
    ::ll::UntypedStorage<8, 16>                    mUnk1a52aa;
    ::ll::UntypedStorage<8, 16>                    mUnkfa3044;
    ::ll::UntypedStorage<8, 16>                    mUnka4c008;
    ::ll::UntypedStorage<8, 16>                    mUnk18eeaf;
    ::ll::UntypedStorage<8, 16>                    mUnkf29268;
    ::ll::UntypedStorage<8, 16>                    mUnka6454c;
    ::ll::UntypedStorage<8, 16>                    mUnk7549af;
    ::ll::UntypedStorage<8, 16>                    mUnk579646;
    ::ll::UntypedStorage<8, 16>                    mUnke67eac;
    ::ll::UntypedStorage<8, 16>                    mUnk6374c8;
    ::ll::UntypedStorage<8, 16>                    mUnke0be35;
    ::ll::UntypedStorage<8, 16>                    mUnk45fe35;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::vector<::webrtc::Attribute> AttributesImpl(uint64 additional_capacity) const /*override*/;

    virtual ::std::unique_ptr<::webrtc::RTCStats> copy() const /*override*/;

    virtual char const* type() const /*override*/;

    virtual ~RTCIceCandidatePairStats() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RTCIceCandidatePairStats(::std::string id, ::webrtc::Timestamp timestamp);

    MCNAPI RTCIceCandidatePairStats(::webrtc::RTCIceCandidatePairStats const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RTCIceCandidatePairStats& operator=(RTCIceCandidatePairStats const&);
    RTCIceCandidatePairStats();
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

    MCNAPI void* $constructor(::webrtc::RTCIceCandidatePairStats const&);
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
