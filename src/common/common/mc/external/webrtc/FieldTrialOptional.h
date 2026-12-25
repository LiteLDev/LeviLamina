#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/FieldTrialParameterInterface.h"

namespace webrtc {

template <typename T0>
class FieldTrialOptional {};

template <>
class FieldTrialOptional<double> : public ::webrtc::FieldTrialParameterInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk7acd77;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool Parse(::std::optional<::std::string> str_value) /*override*/;

    virtual ~FieldTrialOptional() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit FieldTrialOptional(::std::string_view key);

    MCNAPI FieldTrialOptional(::std::string_view key, ::std::optional<double> default_value);

    MCNAPI ::std::optional<double> GetOptional() const;

    MCNAPI double const& Value() const;

    MCNAPI operator bool() const;

    MCNAPI double const& operator*() const;

    MCNAPI double const* operator->() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit FieldTrialOptional(::std::string_view key);

    FieldTrialOptional(::std::string_view key, ::std::optional<double> default_value);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FieldTrialOptional& operator=(FieldTrialOptional const&);
    FieldTrialOptional();
    FieldTrialOptional(FieldTrialOptional const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string_view key);

    MCNAPI void* $constructor(::std::string_view key, ::std::optional<double> default_value);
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
