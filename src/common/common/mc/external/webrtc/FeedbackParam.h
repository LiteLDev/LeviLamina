#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class FeedbackParam {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk33e54e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk31cf90;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit FeedbackParam(::std::string_view id);

    MCNAPI FeedbackParam(::std::string_view id, ::std::string const& param);
#endif

    MCNAPI ~FeedbackParam();

    MCNAPI bool operator==(::webrtc::FeedbackParam const& other) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FeedbackParam() = default;

#if !defined(LL_PLAT_A)
    explicit FeedbackParam(::std::string_view id);

    FeedbackParam(::std::string_view id, ::std::string const& param);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FeedbackParam& operator=(FeedbackParam const&);
    FeedbackParam(FeedbackParam const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string_view id);

    MCNAPI void* $constructor(::std::string_view id, ::std::string const& param);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
