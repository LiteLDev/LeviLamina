#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/FieldTrialParameterInterface.h"

namespace webrtc {

template <typename T0>
class FieldTrialConstrained {};

template <>
class FieldTrialConstrained<int> : public ::webrtc::FieldTrialParameterInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk7e4f30;
    ::ll::UntypedStorage<4, 8> mUnk1b6948;
    ::ll::UntypedStorage<4, 8> mUnk281504;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool Parse(::std::optional<::std::string> str_value) /*override*/;

    virtual ~FieldTrialConstrained() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FieldTrialConstrained(
        ::std::string_view   key,
        int                  default_value,
        ::std::optional<int> lower_limit,
        ::std::optional<int> upper_limit
    );

    MCNAPI int Get() const;

    MCNAPI operator int() const;

    MCNAPI int const* operator->() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FieldTrialConstrained(
        ::std::string_view   key,
        int                  default_value,
        ::std::optional<int> lower_limit,
        ::std::optional<int> upper_limit
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FieldTrialConstrained& operator=(FieldTrialConstrained const&);
    FieldTrialConstrained();
    FieldTrialConstrained(FieldTrialConstrained const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string_view   key,
        int                  default_value,
        ::std::optional<int> lower_limit,
        ::std::optional<int> upper_limit
    );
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
