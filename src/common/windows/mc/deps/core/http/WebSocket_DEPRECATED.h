#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/http/StatusCode.h"
#include "mc/deps/core/http/WebSocket.h"

namespace Bedrock::Http {

class WebSocket_DEPRECATED : public ::Bedrock::Http::WebSocket {
public:
    // WebSocket_DEPRECATED inner types define
    using OnComplete = ::std::function<void(::std::error_code)>;

    using OnConnect = ::std::function<void(::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkde9b28;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WebSocket_DEPRECATED() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WebSocket_DEPRECATED() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WebSocket_DEPRECATED& operator=(WebSocket_DEPRECATED const&);
    WebSocket_DEPRECATED(WebSocket_DEPRECATED const&);
    // NOLINTEND
};

} // namespace Bedrock::Http
