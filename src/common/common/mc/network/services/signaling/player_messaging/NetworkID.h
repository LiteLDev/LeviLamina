#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/UUID.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
// clang-format on

namespace PlayerMessaging {

struct NetworkID {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::UUID mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit NetworkID(::mce::UUID const& value);

    MCNAPI explicit NetworkID(::std::string const& str);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Json::Value toJson() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string toString() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit NetworkID(::mce::UUID const& value);

    explicit NetworkID(::std::string const& str);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NetworkID();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::mce::UUID const& value);

    MCNAPI void* $constructor(::std::string const& str);
#endif
    // NOLINTEND
};

} // namespace PlayerMessaging
