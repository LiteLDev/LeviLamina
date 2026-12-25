#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RTPExtensionType.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { struct RtpExtension; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class RtpHeaderExtensionMap {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 22> mUnk1ae1e7;
    ::ll::UntypedStorage<1, 1>  mUnkd35303;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RtpHeaderExtensionMap();

    MCNAPI explicit RtpHeaderExtensionMap(bool extmap_allow_mixed);

    MCNAPI explicit RtpHeaderExtensionMap(::webrtc::ArrayView<::webrtc::RtpExtension const> extensions);

    MCNAPI void Deregister(::std::string_view uri);

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::RTPExtensionType GetType(int id) const;
#endif

    MCNAPI bool Register(int id, ::webrtc::RTPExtensionType type, ::std::string_view uri);

#if defined(LL_PLAT_A)
    MCNAPI bool RegisterByType(int id, ::webrtc::RTPExtensionType type);
#endif

    MCNAPI bool RegisterByUri(int id, ::std::string_view uri);

#if defined(LL_PLAT_A)
    MCNAPI void Reset(::webrtc::ArrayView<::webrtc::RtpExtension const> extensions);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtpHeaderExtensionMap& operator=(RtpHeaderExtensionMap const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(bool extmap_allow_mixed);

    MCNAPI void* $constructor(::webrtc::ArrayView<::webrtc::RtpExtension const> extensions);
    // NOLINTEND
};

} // namespace webrtc
