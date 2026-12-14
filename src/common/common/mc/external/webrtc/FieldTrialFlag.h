#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/FieldTrialParameterInterface.h"

namespace webrtc {

class FieldTrialFlag : public ::webrtc::FieldTrialParameterInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk3e7c3c;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool Parse(::std::optional<::std::string> str_value) /*override*/;

    virtual ~FieldTrialFlag() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit FieldTrialFlag(::std::string_view key);

#if defined(LL_PLAT_A)
    MCNAPI FieldTrialFlag(::std::string_view key, bool default_value);

    MCNAPI bool Get() const;
#endif

    MCNAPI operator bool() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FieldTrialFlag(::std::string_view key, bool default_value);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FieldTrialFlag& operator=(FieldTrialFlag const&);
    FieldTrialFlag();
    FieldTrialFlag(FieldTrialFlag const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string_view key);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string_view key, bool default_value);
#endif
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
    MCNAPI bool $Parse(::std::optional<::std::string> str_value);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
