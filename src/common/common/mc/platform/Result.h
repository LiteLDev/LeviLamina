#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/diagnostics/LogAreaID.h"
#include "mc/platform/CallStack.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { class AssertLevel; }
namespace Bedrock { class LogLevel; }
namespace Bedrock { template <typename T0> struct ErrorInfo; }
namespace brstd { template <typename T0, typename T1> class function_ref; }
// clang-format on

namespace Bedrock {

template <typename T0, typename T1>
class Result {};

template <>
class Result<void, ::std::error_code> : public ::ll::UntypedStorage<8, 72> {
public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Result(::Bedrock::Result<void> const&);

    MCNAPI Result(::Bedrock::Result<void>&&);

    MCNAPI ::nonstd::expected<void, ::Bedrock::ErrorInfo<::std::error_code>>&& discardError() &&;

    MCNAPI bool ignoreError();
#endif

    MCNAPI ::nonstd::expected<void, ::Bedrock::ErrorInfo<::std::error_code>>&& logError(
        ::std::variant<::Bedrock::LogLevel, ::Bedrock::AssertLevel> logOrAssertLevel,
        ::LogAreaID                                                 logArea,
        ::brstd::function_ref<::std::string()>                      createContextString,
        ::Bedrock::CallStack::Frame                                 frame
    ) &&;

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Result<void>& operator=(::Bedrock::Result<void>&&);

    MCNAPI ::nonstd::expected<void, ::Bedrock::ErrorInfo<::std::error_code>> const& unsafeAccess() const&;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Result(::Bedrock::Result<void> const&);

    Result(::Bedrock::Result<void>&&);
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
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Bedrock::Result<void> const&);

    MCNAPI void* $constructor(::Bedrock::Result<void>&&);
#endif
    // NOLINTEND
};

} // namespace Bedrock
