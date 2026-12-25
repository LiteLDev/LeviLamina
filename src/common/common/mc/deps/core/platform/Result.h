#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/Result.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0> struct ErrorInfo; }
// clang-format on

namespace Core {

class Result : public ::Bedrock::Result<void> {
public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit Result(bool success);

#if defined(LL_PLAT_A)
    MCNAPI explicit Result(::Bedrock::Result<void>&& result);

    MCNAPI Result(::Core::Result&& rhs);
#endif

    MCNAPI explicit Result(::Bedrock::ErrorInfo<::std::error_code>&& error);

    MCNAPI ~Result();

#if defined(LL_PLAT_A)
    MCNAPI ::Core::Result& operator=(::Core::Result&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit Result(::Bedrock::Result<void>&& result);
#endif

    Result(::Core::Result const&) = default;

#if !defined(LL_PLAT_A)
    Result(::Core::Result&& rhs) = default;
#endif

    ::Core::Result& operator=(::Core::Result const&) = default;

#if !defined(LL_PLAT_A)
    ::Core::Result& operator=(::Core::Result&&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Result();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(bool success);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Bedrock::Result<void>&& result);

    MCNAPI void* $constructor(::Core::Result&& rhs);
#endif

    MCNAPI void* $constructor(::Bedrock::ErrorInfo<::std::error_code>&& error);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Core
