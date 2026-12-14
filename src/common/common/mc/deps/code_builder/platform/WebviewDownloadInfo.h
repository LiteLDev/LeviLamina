#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct WebviewDownloadInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnke38a73;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk7b847e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk255aa3;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk7c108d;
    ::ll::UntypedStorage<4, 4>                     mUnk199187;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk337943;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk97c7b6;
    ::ll::UntypedStorage<8, 8>                     mUnk5bc599;
    ::ll::UntypedStorage<8, 8>                     mUnkbb7d12;
    ::ll::UntypedStorage<8, 8>                     mUnk4b5e6a;
    ::ll::UntypedStorage<4, 4>                     mUnk8fad23;
    ::ll::UntypedStorage<8, 8>                     mUnkd2fd0d;
    ::ll::UntypedStorage<8, 8>                     mUnk4306d6;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WebviewDownloadInfo& operator=(WebviewDownloadInfo const&);
    WebviewDownloadInfo();
#endif
    // NOLINTEND
};
