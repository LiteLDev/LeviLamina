#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class RtpDemuxerCriteria {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk9586fb;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc78822;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkf8ae8d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkbf7dfd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RtpDemuxerCriteria();
#endif

    MCNAPI RtpDemuxerCriteria(::std::string_view mid, ::std::string_view rsid);

#if defined(LL_PLAT_A)
    MCNAPI RtpDemuxerCriteria(::webrtc::RtpDemuxerCriteria const&);
#endif

    MCNAPI ~RtpDemuxerCriteria();

    MCNAPI ::std::string ToString() const;

#if defined(LL_PLAT_A)
    MCNAPI bool operator!=(::webrtc::RtpDemuxerCriteria const& other) const;

    MCNAPI bool operator==(::webrtc::RtpDemuxerCriteria const& other) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RtpDemuxerCriteria() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RtpDemuxerCriteria& operator=(RtpDemuxerCriteria const&);
    RtpDemuxerCriteria(RtpDemuxerCriteria const&);
#endif

#if defined(LL_PLAT_A)
    RtpDemuxerCriteria& operator=(RtpDemuxerCriteria const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::std::string_view mid, ::std::string_view rsid);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::RtpDemuxerCriteria const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
