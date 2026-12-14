#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { class DynamicValue; }
// clang-format on

namespace cereal::internal {

struct EnumValue {
public:
    // EnumValue inner types define
#if !defined(LL_PLAT_A)
    using CerealProperties = ::std::map<::std::string, ::cereal::DynamicValue>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    int64                                                              mValue;
    ::std::string                                                      mName;
    ::std::optional<::std::string>                                     mDescription;
    ::std::optional<::std::map<::std::string, ::cereal::DynamicValue>> mCerealProperties;
    ::std::optional<::std::string>                                     mNonPublicFlag;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EnumValue(::cereal::internal::EnumValue const&);

#if !defined(LL_PLAT_A)
    MCNAPI ~EnumValue();

    MCNAPI ::cereal::internal::EnumValue& operator=(::cereal::internal::EnumValue const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI EnumValue(::cereal::internal::EnumValue&&);

    MCNAPI ::cereal::internal::EnumValue& operator=(::cereal::internal::EnumValue&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    EnumValue& operator=(EnumValue const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::cereal::internal::EnumValue const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::cereal::internal::EnumValue&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace cereal::internal
