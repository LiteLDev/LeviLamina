#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/MediaChannelParameters.h"

namespace webrtc {

struct SenderParameters : public ::webrtc::MediaChannelParameters {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk12d044;
    ::ll::UntypedStorage<1, 1> mUnk298d44;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::map<::std::string, ::std::string> ToStringMap() const /*override*/;

    virtual ~SenderParameters() /*override*/ = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SenderParameters& operator=(SenderParameters const&);
    SenderParameters();
    SenderParameters(SenderParameters const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::map<::std::string, ::std::string> $ToStringMap() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
