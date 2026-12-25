#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/FieldTrialParameterInterface.h"

namespace webrtc {

class AbstractFieldTrialEnum : public ::webrtc::FieldTrialParameterInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnka04455;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk295ba1;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk1aef96;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~AbstractFieldTrialEnum() /*override*/ = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~AbstractFieldTrialEnum() /*override*/;
#endif

    virtual bool Parse(::std::optional<::std::string> str_value) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI AbstractFieldTrialEnum(::std::string_view key, int default_value, ::std::map<::std::string, int> mapping);

    MCNAPI AbstractFieldTrialEnum(::webrtc::AbstractFieldTrialEnum const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AbstractFieldTrialEnum(::std::string_view key, int default_value, ::std::map<::std::string, int> mapping);

    AbstractFieldTrialEnum(::webrtc::AbstractFieldTrialEnum const&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AbstractFieldTrialEnum& operator=(AbstractFieldTrialEnum const&);
    AbstractFieldTrialEnum();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string_view key, int default_value, ::std::map<::std::string, int> mapping);

    MCNAPI void* $constructor(::webrtc::AbstractFieldTrialEnum const&);
#endif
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
#if defined(LL_PLAT_A)
    MCNAPI bool $Parse(::std::optional<::std::string> str_value);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc
