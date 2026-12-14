#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/MediaProtocolType.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class MediaContentDescription; }
// clang-format on

namespace webrtc {

class ContentInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnkcba5d7;
    ::ll::UntypedStorage<1, 1>                     mUnk273c2a;
    ::ll::UntypedStorage<1, 1>                     mUnkaafbeb;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk7d9d60;
    ::ll::UntypedStorage<8, 8>                     mUnk26c347;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ContentInfo(::webrtc::ContentInfo const& o);
#endif

    MCNAPI ~ContentInfo();

    MCNAPI ::webrtc::MediaContentDescription* media_description();

    MCNAPI ::webrtc::MediaContentDescription const* media_description() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ContentInfo(::webrtc::ContentInfo const& o) = default;
#endif

    ContentInfo(::webrtc::ContentInfo&&) = default;

    ContentInfo(
        ::webrtc::MediaProtocolType,
        ::std::string_view,
        ::std::unique_ptr<::webrtc::MediaContentDescription>,
        bool,
        bool
    );

    ::webrtc::ContentInfo& operator=(::webrtc::ContentInfo const&) = default;

    ::webrtc::ContentInfo& operator=(::webrtc::ContentInfo&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContentInfo();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::ContentInfo const& o);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
