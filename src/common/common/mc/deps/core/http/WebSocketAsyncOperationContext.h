#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Http::Internal { class WebSocketTaskContext; }
// clang-format on

namespace Bedrock::Http::Internal {

struct WebSocketAsyncOperationContext {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 56> mUnka968b9;
    ::ll::UntypedStorage<8, 40> mUnkfef8b3;
    ::ll::UntypedStorage<8, 16> mUnk6ccd62;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit WebSocketAsyncOperationContext(::std::shared_ptr<::Bedrock::Http::Internal::WebSocketTaskContext>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WebSocketAsyncOperationContext& operator=(WebSocketAsyncOperationContext const&);
    WebSocketAsyncOperationContext();
    // NOLINTEND
};

} // namespace Bedrock::Http::Internal
