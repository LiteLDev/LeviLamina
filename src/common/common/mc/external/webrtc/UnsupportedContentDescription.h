#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/MediaContentDescription.h"
#include "mc/external/webrtc/MediaType.h"

namespace webrtc {

class UnsupportedContentDescription : public ::webrtc::MediaContentDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkef5f2d;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::webrtc::MediaType type() const /*override*/;

#if defined(LL_PLAT_A)
    virtual ::webrtc::UnsupportedContentDescription* as_unsupported() /*override*/;
#endif

    virtual ::webrtc::UnsupportedContentDescription const* as_unsupported() const /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::webrtc::UnsupportedContentDescription* as_unsupported() /*override*/;
#endif

    virtual bool has_codecs() const /*override*/;

    virtual ::webrtc::UnsupportedContentDescription* CloneInternal() const /*override*/;

    virtual ~UnsupportedContentDescription() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit UnsupportedContentDescription(::std::string_view);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UnsupportedContentDescription& operator=(UnsupportedContentDescription const&);
    UnsupportedContentDescription();
    UnsupportedContentDescription(UnsupportedContentDescription const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::webrtc::MediaType $type() const;

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::UnsupportedContentDescription* $as_unsupported();
#endif

    MCNAPI ::webrtc::UnsupportedContentDescription const* $as_unsupported() const;

#if !defined(LL_PLAT_A)
    MCNAPI ::webrtc::UnsupportedContentDescription* $as_unsupported();
#endif

    MCNAPI bool $has_codecs() const;

    MCNAPI ::webrtc::UnsupportedContentDescription* $CloneInternal() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
