#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/SenderParameters.h"

namespace webrtc {

struct AudioSenderParameter : public ::webrtc::SenderParameters {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(88, 80)> mUnk8414f2;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AudioSenderParameter() /*override*/;

    virtual ::std::map<::std::string, ::std::string> ToStringMap() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AudioSenderParameter();

    MCNAPI AudioSenderParameter(::webrtc::AudioSenderParameter const&);

    MCNAPI ::webrtc::AudioSenderParameter& operator=(::webrtc::AudioSenderParameter const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::webrtc::AudioSenderParameter const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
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
