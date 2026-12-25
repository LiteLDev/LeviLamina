#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct LevelRendererCameraProxyCallbacks;
// clang-format on

class LevelRendererCameraProxy {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(48, 64)> mUnk2952cc;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit LevelRendererCameraProxy(::LevelRendererCameraProxyCallbacks const&);

    ~LevelRendererCameraProxy() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelRendererCameraProxy& operator=(LevelRendererCameraProxy const&);
    LevelRendererCameraProxy();
    // NOLINTEND
};
