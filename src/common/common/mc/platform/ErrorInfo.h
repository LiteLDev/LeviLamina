#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/platform/CallStack.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { struct CallStack; }
// clang-format on

namespace Bedrock {

template <typename E = std::error_code>
struct ErrorInfo {
public:
    ErrorInfo() = default;

    ErrorInfo(ErrorInfo const&)                = default;
    ErrorInfo& operator=(ErrorInfo const&)     = default;
    ErrorInfo(ErrorInfo&&) noexcept            = default;
    ErrorInfo& operator=(ErrorInfo&&) noexcept = default;

    ErrorInfo(E const& error) : mError(error) {}

    [[nodiscard]] constexpr E&       code() { return mError; }
    [[nodiscard]] constexpr E const& code() const { return mError; }

    E                      mError;
    CallStack              mCallStack;
    std::vector<ErrorInfo> mStackErrors;
};

template <>
struct ErrorInfo<::std::error_code> {
public:
    // ErrorInfo<std::error_code> inner types define
#if !defined(LL_PLAT_A)
    using value_type = ::std::error_code;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk70302e;
    ::ll::UntypedStorage<8, 24> mUnk5cf55b;
    ::ll::UntypedStorage<8, 24> mUnk25c092;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ErrorInfo(
        ::std::error_code                                      error,
        ::Bedrock::CallStack                                   callStack,
        ::std::vector<::Bedrock::ErrorInfo<::std::error_code>> branches
    );

    MCNAPI ErrorInfo(::Bedrock::ErrorInfo<::std::error_code> const&);

    MCNAPI ~ErrorInfo();

    MCNAPI ::std::string message() const;

#if defined(LL_PLAT_A)
    MCNAPI ErrorInfo(::Bedrock::ErrorInfo<::std::error_code>&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ErrorInfo& operator=(ErrorInfo const&);
    ErrorInfo();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::error_code                                      error,
        ::Bedrock::CallStack                                   callStack,
        ::std::vector<::Bedrock::ErrorInfo<::std::error_code>> branches
    );

    MCNAPI void* $constructor(::Bedrock::ErrorInfo<::std::error_code> const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Bedrock::ErrorInfo<::std::error_code>&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Bedrock
