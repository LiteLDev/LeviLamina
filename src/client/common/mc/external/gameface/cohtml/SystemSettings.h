#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cohtml {

struct SystemSettings {
public:
    // SystemSettings inner types declare
    // clang-format off
    struct FallBackFormats;
    // clang-format on

    // SystemSettings inner types define
    struct FallBackFormats {
    public:
        // FallBackFormats inner types declare
        // clang-format off
        struct FallBackFormat;
        // clang-format on

        // FallBackFormats inner types define
        struct FallBackFormat {};

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk58adb2;
        ::ll::UntypedStorage<4, 4> mUnkb33db2;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        FallBackFormats() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        FallBackFormats& operator=(FallBackFormats const&);
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd779a5;
    ::ll::UntypedStorage<8, 8>  mUnka7d37a;
    ::ll::UntypedStorage<8, 8>  mUnkfb19ef;
    ::ll::UntypedStorage<8, 8>  mUnk6b418f;
    ::ll::UntypedStorage<8, 8>  mUnkb36b81;
    ::ll::UntypedStorage<8, 8>  mUnk390b46;
    ::ll::UntypedStorage<4, 16> mUnkf4ba51;
    ::ll::UntypedStorage<4, 16> mUnk8cbd2b;
    ::ll::UntypedStorage<8, 8>  mUnk7395bc;
    ::ll::UntypedStorage<8, 8>  mUnkef2bf7;
    ::ll::UntypedStorage<4, 4>  mUnk7aec86;
    ::ll::UntypedStorage<1, 1>  mUnk104bb4;
    ::ll::UntypedStorage<1, 1>  mUnka48961;
    ::ll::UntypedStorage<8, 8>  mUnk2247b8;
    ::ll::UntypedStorage<4, 4>  mUnk3cb833;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SystemSettings() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    SystemSettings& operator=(SystemSettings const&);
#endif
    // NOLINTEND
};

} // namespace cohtml
