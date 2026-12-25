#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Http { class WebSocket; }
namespace Bedrock::Http::Internal { class WebSocketTaskContext; }
namespace brstd { template <typename T0> class future; }
// clang-format on

namespace Bedrock::Http::Internal {

struct WebSocketCallbackContext
: public ::std::enable_shared_from_this<::Bedrock::Http::Internal::WebSocketCallbackContext> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                   mUnkf1e86f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 8)> mUnk8cb850;
    ::ll::UntypedStorage<8, 16>                   mUnkc68d48;
    ::ll::UntypedStorage<1, 1>                    mUnkbc991a;
    ::ll::UntypedStorage<8, 16>                   mUnk5d7c39;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WebSocketCallbackContext(
        ::std::weak_ptr<::Bedrock::Http::WebSocket>,
        ::brstd::future<void>,
        ::std::shared_ptr<::Bedrock::Http::Internal::WebSocketTaskContext>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WebSocketCallbackContext& operator=(WebSocketCallbackContext const&);
    WebSocketCallbackContext();
    // NOLINTEND
};

} // namespace Bedrock::Http::Internal
