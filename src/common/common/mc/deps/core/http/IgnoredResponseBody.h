#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/http/IResponseBody.h"
#include "mc/deps/core/http/ResponseBodyType.h"

namespace Bedrock::Http {

class IgnoredResponseBody : public ::Bedrock::Http::Internal::IResponseBody {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::error_code start(::std::optional<uint64>) /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::std::error_code write(::gsl::span<uchar const> source) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::std::error_code write(::gsl::span<uchar const>) /*override*/;
#endif

    virtual void complete() /*override*/;

    virtual void cancel() /*override*/;

    virtual ::std::string const& getLoggableDestination() const /*override*/;

    virtual ::gsl::span<uchar const> getLoggableData() const /*override*/;

    virtual ::Bedrock::Http::ResponseBodyType getType() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IgnoredResponseBody() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::std::error_code $start(::std::optional<uint64>);

    MCNAPI ::std::string const& $getLoggableDestination() const;

    MCNAPI ::gsl::span<uchar const> $getLoggableData() const;

    MCNAPI ::Bedrock::Http::ResponseBodyType $getType() const;
#endif
    // NOLINTEND
};

} // namespace Bedrock::Http
