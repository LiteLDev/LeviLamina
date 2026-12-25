#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/Singleton.h"

namespace mce {

class RendererSettings : public ::mce::Singleton<::mce::RendererSettings> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                                      mUnkd33069;
    ::ll::UntypedStorage<4, 4>                                      mUnk11b3cb;
    ::ll::UntypedStorage<1, 1>                                      mUnk3a43b4;
    ::ll::UntypedStorage<LL_PLATVAL_SC(8, 4), LL_PLATVAL_SC(16, 8)> mUnka6ccc4;
    ::ll::UntypedStorage<4, 8>                                      mUnkb9face;
    ::ll::UntypedStorage<4, 8>                                      mUnk1eb32c;
    ::ll::UntypedStorage<4, 8>                                      mUnk329379;
    ::ll::UntypedStorage<4, 4>                                      mUnk1513e0;
    ::ll::UntypedStorage<1, 1>                                      mUnk62074d;
    ::ll::UntypedStorage<1, 1>                                      mUnkd6c706;
    ::ll::UntypedStorage<8, 8>                                      mUnkfb98e9;
    ::ll::UntypedStorage<1, 1>                                      mUnk264043;
    ::ll::UntypedStorage<1, 1>                                      mUnk6ec87a;
    ::ll::UntypedStorage<1, 1>                                      mUnk93690f;
    ::ll::UntypedStorage<1, 1>                                      mUnk131db1;
    ::ll::UntypedStorage<1, 1>                                      mUnk852238;
    ::ll::UntypedStorage<1, 1>                                      mUnka0d79d;
    ::ll::UntypedStorage<1, 1>                                      mUnk8ae95b;
    ::ll::UntypedStorage<1, 1>                                      mUnk581585;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RendererSettings();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    RendererSettings() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RendererSettings& operator=(RendererSettings const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace mce
