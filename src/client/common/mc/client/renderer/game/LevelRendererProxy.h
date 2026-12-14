#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct LevelRendererProxyCallbacks;
// clang-format on

class LevelRendererProxy {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(144, 192)> mUnka3b875;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit LevelRendererProxy(::LevelRendererProxyCallbacks const&);

    ~LevelRendererProxy() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelRendererProxy& operator=(LevelRendererProxy const&);
    LevelRendererProxy();
    // NOLINTEND
};
