#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/diagnostics/LogAreaID.h"
#include "mc/platform/CallStack.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Bedrock { class AssertLevel; }
namespace Bedrock { class LogLevel; }
namespace Bedrock { template <typename T0> struct ErrorInfo; }
#endif
// clang-format on

namespace Bedrock {

class LogErrorDetails {
public:
    // LogErrorDetails inner types declare
    // clang-format off
    struct AddFrameToErrorContext;
    // clang-format on

    // LogErrorDetails inner types define
    struct AddFrameToErrorContext {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk70719f;
        ::ll::UntypedStorage<8, 8> mUnk3757e6;
        ::ll::UntypedStorage<1, 2> mUnkd57b7a;
        ::ll::UntypedStorage<4, 4> mUnk238890;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ::std::pair<::Bedrock::CallStack::Frame, ::std::optional<::Bedrock::CallStack::Context>>
        operator()() const;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        AddFrameToErrorContext& operator=(AddFrameToErrorContext const&);
        AddFrameToErrorContext();
#endif
        // NOLINTEND
    };

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Bedrock::LogLevel _getLogLevel(
        ::std::variant<::Bedrock::LogLevel, ::Bedrock::AssertLevel> logOrAssertLevel,
        ::Bedrock::CallStack::Frame const&                          frame,
        ::std::string const&                                        contextString,
        ::std::string const&                                        errorMessage
    );

    MCNAPI static void _logError(
        ::std::variant<::Bedrock::LogLevel, ::Bedrock::AssertLevel> logOrAssertLevel,
        ::LogAreaID                                                 logArea,
        ::Bedrock::ErrorInfo<::std::error_code>&&                   error,
        ::std::string&&                                             contextString,
        ::Bedrock::CallStack::Frame&&                               frame
    );
#endif
    // NOLINTEND
};

} // namespace Bedrock
