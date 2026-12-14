#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class ContentGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkf044a6;
    ::ll::UntypedStorage<8, 24>                    mUnkf67523;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ContentGroup(::std::string const& semantics);

    MCNAPI ContentGroup(::webrtc::ContentGroup const&);

    MCNAPI ContentGroup(::webrtc::ContentGroup&&);

    MCNAPI ~ContentGroup();

    MCNAPI void AddContentName(::std::string_view content_name);

    MCNAPI ::std::string const* FirstContentName() const;

    MCNAPI bool HasContentName(::std::string_view content_name) const;

    MCNAPI bool RemoveContentName(::std::string_view content_name);

    MCNAPI ::std::string ToString() const;

    MCNAPI ::webrtc::ContentGroup& operator=(::webrtc::ContentGroup const&);

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::ContentGroup& operator=(::webrtc::ContentGroup&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::webrtc::ContentGroup& operator=(::webrtc::ContentGroup&&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContentGroup();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& semantics);

    MCNAPI void* $constructor(::webrtc::ContentGroup const&);

    MCNAPI void* $constructor(::webrtc::ContentGroup&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
