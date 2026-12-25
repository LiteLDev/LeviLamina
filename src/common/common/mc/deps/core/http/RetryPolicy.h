#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Http { class Response; }
// clang-format on

namespace Bedrock::Http {

class RetryPolicy {
public:
    // RetryPolicy inner types define
    using Algorithm = ::std::function<::std::optional<::std::chrono::seconds>(::Bedrock::Http::Response const&)>;

    using Delay = ::std::chrono::seconds;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk1ce9fd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit RetryPolicy(
        ::std::function<::std::optional<::std::chrono::seconds>(::Bedrock::Http::Response const&)>&& implementation
    );

    MCNAPI ::std::optional<::std::chrono::seconds> getDelay(::Bedrock::Http::Response const& response) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit RetryPolicy(
        ::std::function<::std::optional<::std::chrono::seconds>(::Bedrock::Http::Response const&)>&& implementation
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RetryPolicy& operator=(RetryPolicy const&);
    RetryPolicy();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::function<::std::optional<::std::chrono::seconds>(::Bedrock::Http::Response const&)>
    Always(::std::chrono::seconds delay);

    MCNAPI static ::std::function<::std::optional<::std::chrono::seconds>(::Bedrock::Http::Response const&)> Chained(
        ::std::initializer_list<
            ::std::function<::std::optional<::std::chrono::seconds>(::Bedrock::Http::Response const&)>>&& retryChain
    );

    MCNAPI static ::std::function<::std::optional<::std::chrono::seconds>(::Bedrock::Http::Response const&)>
    Count(int attempts, ::std::chrono::seconds retryDelay);

    MCNAPI static ::std::function<::std::optional<::std::chrono::seconds>(::Bedrock::Http::Response const&)>
    ExponentialBackOff(::std::chrono::seconds baseDelay, ::std::chrono::seconds maxDelay);

    MCNAPI static ::std::function<::std::optional<::std::chrono::seconds>(::Bedrock::Http::Response const&)>
    RetryAfterHeader(int maxAttempts);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::function<::std::optional<::std::chrono::seconds>(::Bedrock::Http::Response const&)>&& implementation
    );
#endif
    // NOLINTEND
};

} // namespace Bedrock::Http
