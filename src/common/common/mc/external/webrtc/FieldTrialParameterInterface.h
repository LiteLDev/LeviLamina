#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class FieldTrialParameterInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnk6a82c2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk611853;
    ::ll::UntypedStorage<1, 1>                     mUnk2ebeb5;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FieldTrialParameterInterface();

    virtual bool Parse(::std::optional<::std::string> str_value) = 0;

    virtual void ParseDone();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit FieldTrialParameterInterface(::std::string_view key);

#if defined(LL_PLAT_A)
    MCNAPI FieldTrialParameterInterface(::webrtc::FieldTrialParameterInterface const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FieldTrialParameterInterface(::webrtc::FieldTrialParameterInterface const&) = default;
#endif

    ::webrtc::FieldTrialParameterInterface& operator=(::webrtc::FieldTrialParameterInterface const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FieldTrialParameterInterface();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string_view key);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::FieldTrialParameterInterface const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $ParseDone();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
