#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class FeedbackParam; }
// clang-format on

namespace webrtc {

class FeedbackParams {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkeae671;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FeedbackParams();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI FeedbackParams(::webrtc::FeedbackParams const&);
#endif

    MCNAPI ~FeedbackParams();

#if defined(LL_PLAT_A)
    MCNAPI void Add(::webrtc::FeedbackParam const& param);
#endif

    MCNAPI bool Has(::webrtc::FeedbackParam const& param) const;

#if defined(LL_PLAT_A)
    MCNAPI bool HasDuplicateEntries() const;

    MCNAPI void Intersect(::webrtc::FeedbackParams const& from);
#endif

    MCNAPI bool Remove(::webrtc::FeedbackParam const& param);

    MCNAPI bool operator==(::webrtc::FeedbackParams const& other) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FeedbackParams() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FeedbackParams& operator=(FeedbackParams const&);
#endif

#if defined(LL_PLAT_A)
    FeedbackParams& operator=(FeedbackParams const&);
    FeedbackParams(FeedbackParams const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::FeedbackParams const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
