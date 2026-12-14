#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Attribute; }
namespace webrtc { class Timestamp; }
// clang-format on

namespace webrtc {

class RTCStats {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk11b9c9;
    ::ll::UntypedStorage<8, 8>                     mUnk4b1226;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RTCStats();

    virtual ::std::unique_ptr<::webrtc::RTCStats> copy() const = 0;

    virtual char const* type() const = 0;

    virtual ::std::vector<::webrtc::Attribute> AttributesImpl(uint64 additional_capacity) const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RTCStats(::webrtc::RTCStats const& other);

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::webrtc::Attribute> Attributes() const;
#endif

    MCNAPI ::std::string ToJson() const;

#if defined(LL_PLAT_A)
    MCNAPI bool operator!=(::webrtc::RTCStats const& other) const;

    MCNAPI bool operator==(::webrtc::RTCStats const& other) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RTCStats(::std::string const& id, ::webrtc::Timestamp timestamp);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RTCStats& operator=(RTCStats const&);
    RTCStats();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::RTCStats const& other);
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
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
