#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct SsrcGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1c0765;
    ::ll::UntypedStorage<8, 24>                    mUnk23914a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SsrcGroup(::std::string const& usage, ::std::vector<uint> const& ssrcs);

    MCNAPI SsrcGroup(::webrtc::SsrcGroup const&);

    MCNAPI SsrcGroup(::webrtc::SsrcGroup&&);

    MCNAPI ~SsrcGroup();

#if defined(LL_PLAT_A)
    MCNAPI ::std::string ToString() const;

    MCNAPI bool has_semantics(::std::string const& semantics_in) const;

    MCNAPI ::webrtc::SsrcGroup& operator=(::webrtc::SsrcGroup const&);

    MCNAPI ::webrtc::SsrcGroup& operator=(::webrtc::SsrcGroup&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::webrtc::SsrcGroup& operator=(::webrtc::SsrcGroup const&) = default;

    ::webrtc::SsrcGroup& operator=(::webrtc::SsrcGroup&&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SsrcGroup();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& usage, ::std::vector<uint> const& ssrcs);

    MCNAPI void* $constructor(::webrtc::SsrcGroup const&);

    MCNAPI void* $constructor(::webrtc::SsrcGroup&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
