#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Http::Internal {

class WebSocketTaskContext {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                      mUnk599c51;
    ::ll::UntypedStorage<8, 16>                      mUnk2ad0b6;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(336, 240)> mUnkd63d7b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WebSocketTaskContext();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ~WebSocketTaskContext() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WebSocketTaskContext& operator=(WebSocketTaskContext const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND
};

} // namespace Bedrock::Http::Internal
