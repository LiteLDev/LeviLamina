#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cohtml {

class IAsyncResourceRequest {
public:
    // IAsyncResourceRequest inner types declare
    // clang-format off
#if defined(LL_PLAT_C)
    struct FallbackURLsData;
#endif
    // clang-format on

    // IAsyncResourceRequest inner types define
#if defined(LL_PLAT_C)
    struct FallbackURLsData {};
#endif

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~IAsyncResourceRequest() = default;

    virtual uint GetId() const = 0;

    virtual char const* GetURL() const = 0;

    virtual char const* GetAbsoluteURL() const = 0;

    virtual char const* GetMethod() const = 0;

    virtual char const* GetUsername() const = 0;

    virtual char const* GetPassword() const = 0;

    virtual char const* GetHeaderValue(char const*) const = 0;

    virtual char const* GetHeaderValue(uint) const = 0;

    virtual uint GetHeadersCount() const = 0;

    virtual char const* GetHeaderName(uint) const = 0;

    virtual char const* GetBody() const = 0;

    virtual uint GetBodySize() const = 0;

    virtual ::cohtml::IAsyncResourceRequest::FallbackURLsData GetFallbackURLs() const = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    IAsyncResourceRequest() = default;
#endif
    // NOLINTEND
};

} // namespace cohtml
