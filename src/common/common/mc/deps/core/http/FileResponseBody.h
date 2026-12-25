#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/http/IResponseBody.h"
#include "mc/deps/core/http/ResponseBodyType.h"

// auto generated forward declare list
// clang-format off
namespace Core { class Path; }
// clang-format on

namespace Bedrock::Http {

class FileResponseBody : public ::Bedrock::Http::Internal::IResponseBody {
public:
    // FileResponseBody inner types define
    enum class FileOpen : int {
        CreateOnly = 0,
        Overwrite  = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka3a1b1;
    ::ll::UntypedStorage<8, 16>                    mUnkb7abaf;
    ::ll::UntypedStorage<4, 4>                     mUnk9de623;
    ::ll::UntypedStorage<1, 1>                     mUnk2b1a95;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FileResponseBody() /*override*/ = default;

    virtual ::std::error_code start(::std::optional<uint64>) /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::std::error_code write(::gsl::span<uchar const>) /*override*/;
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
    FileResponseBody(::Core::Path, ::Bedrock::Http::FileResponseBody::FileOpen);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FileResponseBody& operator=(FileResponseBody const&);
    FileResponseBody();
    FileResponseBody(FileResponseBody const&);
    // NOLINTEND
};

} // namespace Bedrock::Http
