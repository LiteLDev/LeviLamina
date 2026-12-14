#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class PayloadType; }
namespace webrtc { class PayloadTypePicker; }
namespace webrtc { class RTCError; }
namespace webrtc { struct Codec; }
namespace webrtc { template <typename T0> class RTCErrorOr; }
// clang-format on

namespace webrtc {

class PayloadTypeRecorder {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnkafb489;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnkd547c1;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnkbcd6b8;
    ::ll::UntypedStorage<4, 4>                     mUnk55e1da;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk8015ac;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI explicit PayloadTypeRecorder(::webrtc::PayloadTypePicker& suggester);
#endif

    MCNAPI ~PayloadTypeRecorder();

    MCNAPI ::webrtc::RTCError AddMapping(::webrtc::PayloadType payload_type, ::webrtc::Codec codec);

    MCNAPI void Commit();

    MCNAPI void DisallowRedefinition();

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::std::pair<::webrtc::PayloadType, ::webrtc::Codec>> GetMappings() const;
#endif

    MCNAPI ::webrtc::RTCErrorOr<::webrtc::Codec> LookupCodec(::webrtc::PayloadType payload_type) const;

    MCNAPI ::webrtc::RTCErrorOr<::webrtc::PayloadType> LookupPayloadType(::webrtc::Codec codec) const;

    MCNAPI void ReallowRedefinition();

#if defined(LL_PLAT_A)
    MCNAPI void Rollback();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    explicit PayloadTypeRecorder(::webrtc::PayloadTypePicker& suggester);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PayloadTypeRecorder& operator=(PayloadTypeRecorder const&);
    PayloadTypeRecorder();
    PayloadTypeRecorder(PayloadTypeRecorder const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::PayloadTypePicker& suggester);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
