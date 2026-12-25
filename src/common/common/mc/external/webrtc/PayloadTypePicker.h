#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class PayloadType; }
namespace webrtc { class PayloadTypeRecorder; }
namespace webrtc { class RTCError; }
namespace webrtc { struct Codec; }
namespace webrtc { template <typename T0> class RTCErrorOr; }
// clang-format on

namespace webrtc {

class PayloadTypePicker {
public:
    // PayloadTypePicker inner types declare
    // clang-format off
    class MapEntry;
    // clang-format on

    // PayloadTypePicker inner types define
    class MapEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                       mUnkfc7fef;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(232, 216)> mUnk31e102;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~MapEntry();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        MapEntry(::webrtc::PayloadType, ::webrtc::Codec);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MapEntry& operator=(MapEntry const&);
        MapEntry();
        MapEntry(MapEntry const&);
#endif

#if defined(LL_PLAT_A)
        MapEntry& operator=(MapEntry const&);
        MapEntry();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnk539208;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnkffca6f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PayloadTypePicker();

    MCNAPI ~PayloadTypePicker();

    MCNAPI ::webrtc::RTCError AddMapping(::webrtc::PayloadType payload_type, ::webrtc::Codec codec);

    MCNAPI ::webrtc::RTCErrorOr<::webrtc::PayloadType>
    SuggestMapping(::webrtc::Codec codec, ::webrtc::PayloadTypeRecorder const* excluder);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PayloadTypePicker(::webrtc::PayloadTypePicker const&) = default;

    PayloadTypePicker(::webrtc::PayloadTypePicker&&) = default;

    ::webrtc::PayloadTypePicker& operator=(::webrtc::PayloadTypePicker const&) = default;

    ::webrtc::PayloadTypePicker& operator=(::webrtc::PayloadTypePicker&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
