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

class RTCCodecStats : public ::webrtc::RTCStats {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnkda354a;
    ::ll::UntypedStorage<4, 8>                     mUnkb55b83;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk3b1936;
    ::ll::UntypedStorage<4, 8>                     mUnk8ff21b;
    ::ll::UntypedStorage<4, 8>                     mUnk91cb1a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnkd8a6fc;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::vector<::webrtc::Attribute> AttributesImpl(uint64 additional_capacity) const /*override*/;

    virtual ::std::unique_ptr<::webrtc::RTCStats> copy() const /*override*/;

    virtual char const* type() const /*override*/;

    virtual ~RTCCodecStats() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RTCCodecStats(::std::string id, ::webrtc::Timestamp timestamp);

#if defined(LL_PLAT_A)
    MCNAPI RTCCodecStats(::webrtc::RTCCodecStats const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RTCCodecStats& operator=(RTCCodecStats const&);
    RTCCodecStats();
    RTCCodecStats(RTCCodecStats const&);
#endif

#if defined(LL_PLAT_A)
    RTCCodecStats& operator=(RTCCodecStats const&);
    RTCCodecStats();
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
    MCNAPI void* $constructor(::webrtc::RTCCodecStats const&);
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
