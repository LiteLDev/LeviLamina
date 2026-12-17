#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/http/IResponseBody.h"
#include "mc/deps/core/http/ResponseBodyType.h"

namespace Bedrock::Http {

class BufferedResponseBody : public ::Bedrock::Http::Internal::IResponseBody {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk211348;
    ::ll::UntypedStorage<1, 1>  mUnkea5b17;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BufferedResponseBody() /*override*/;

    virtual ::std::error_code start(::std::optional<uint64> size) /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::std::error_code write(::gsl::span<uchar const> source) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::std::error_code write(::gsl::span<uchar const> source) /*override*/;
#endif

    virtual void complete() /*override*/;

    virtual void cancel() /*override*/;

    virtual ::std::string const& getLoggableDestination() const /*override*/;

    virtual ::gsl::span<uchar const> getLoggableData() const /*override*/;

    virtual ::Bedrock::Http::ResponseBodyType getType() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::gsl::span<uchar const> get() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BufferedResponseBody() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BufferedResponseBody& operator=(BufferedResponseBody const&);
    BufferedResponseBody(BufferedResponseBody const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::shared_ptr<::Bedrock::Http::BufferedResponseBody> create();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::error_code $start(::std::optional<uint64> size);

#if !defined(LL_PLAT_A)
    MCNAPI ::std::error_code $write(::gsl::span<uchar const> source);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::error_code $write(::gsl::span<uchar const> source);
#endif

    MCNAPI void $complete();

    MCNAPI void $cancel();

    MCNAPI ::std::string const& $getLoggableDestination() const;

    MCNAPI ::gsl::span<uchar const> $getLoggableData() const;

    MCNAPI ::Bedrock::Http::ResponseBodyType $getType() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Http
