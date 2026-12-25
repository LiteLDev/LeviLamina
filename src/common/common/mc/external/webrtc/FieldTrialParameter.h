#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/FieldTrialParameterInterface.h"

namespace webrtc {

template <typename T0>
class FieldTrialParameter : public ::webrtc::FieldTrialParameterInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk934c69;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool Parse(::std::optional<::std::string> str_value) /*override*/;

    virtual ~FieldTrialParameter() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FieldTrialParameter(::std::string_view key, T0 default_value);

#if defined(LL_PLAT_A)
    MCNAPI T0 Get() const;

    MCNAPI void SetForTest(T0 value);

    MCNAPI operator T0() const;

    MCNAPI T0 const* operator->() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FieldTrialParameter& operator=(FieldTrialParameter const&);

    FieldTrialParameter();

    FieldTrialParameter(FieldTrialParameter const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string_view key, T0 default_value);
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

template <>
class FieldTrialParameter<bool> : public ::webrtc::FieldTrialParameterInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk934c69;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool Parse(::std::optional<::std::string> str_value) /*override*/;

    virtual ~FieldTrialParameter() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FieldTrialParameter(::std::string_view key, bool default_value);

    MCNAPI bool Get() const;

    MCNAPI void SetForTest(bool value);

    MCNAPI operator bool() const;

    MCNAPI bool const* operator->() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FieldTrialParameter(::std::string_view key, bool default_value);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FieldTrialParameter& operator=(FieldTrialParameter const&);
    FieldTrialParameter();
    FieldTrialParameter(FieldTrialParameter const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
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

template <>
class FieldTrialParameter<int> : public ::webrtc::FieldTrialParameterInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk934c69;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool Parse(::std::optional<::std::string> str_value) /*override*/;

    virtual ~FieldTrialParameter() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FieldTrialParameter(::std::string_view key, int default_value);

    MCNAPI int Get() const;

    MCNAPI void SetForTest(int value);

    MCNAPI operator int() const;

    MCNAPI int const* operator->() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FieldTrialParameter(::std::string_view key, int default_value);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FieldTrialParameter& operator=(FieldTrialParameter const&);
    FieldTrialParameter();
    FieldTrialParameter(FieldTrialParameter const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string_view key, int default_value);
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
