#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/cereal/ResultCode.h"
#endif

// auto generated forward declare list
// clang-format off
namespace cereal { class SerializerContext; }
// clang-format on

namespace cereal {

class LogCheckpoint {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::cereal::SerializerContext*> mParent;
    uint                                          mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void clearFromHere(::cereal::ResultCode filter);

    MCNAPI void clearFromHereAndUntil(::cereal::LogCheckpoint const to, ::cereal::ResultCode filter);

    MCNAPI bool hasErrorsAfterThis(::cereal::ResultCode filter) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LogCheckpoint(::gsl::not_null<::cereal::SerializerContext*>, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LogCheckpoint();
    // NOLINTEND
};

} // namespace cereal
