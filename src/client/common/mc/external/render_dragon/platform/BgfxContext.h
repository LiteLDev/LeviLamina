#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::platform {

class BgfxContext {
public:
    // BgfxContext inner types declare
    // clang-format off
    struct DeviceLostInfo;
    struct InitBgfx;
    struct InitEnd;
    struct InitLoadCallback;
    struct InitShaderSDK;
    struct InitTextureStreaming;
    struct InitBegin;
    struct InitFinalize;
    struct InitPending;
    class LocalResources;
    struct RegisteredWindow;
    // clang-format on

    // BgfxContext inner types define
    struct DeviceLostInfo {};

    struct InitBgfx {};

    struct InitEnd {};

    struct InitLoadCallback {};

    struct InitShaderSDK {};

    struct InitTextureStreaming {};

    struct InitBegin : public ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(416, 456)> {};

    struct InitFinalize : public ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(304, 352)> {};

    struct InitPending : public ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(304, 352)> {};

    class LocalResources {};

    struct RegisteredWindow {};
};

} // namespace dragon::platform
