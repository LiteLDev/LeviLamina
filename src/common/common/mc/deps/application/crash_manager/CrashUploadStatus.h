#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock {

struct CrashUploadStatus {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkf699ba;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd8321b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk7a631b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk83c08b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk532410;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3c95a3;
    ::ll::UntypedStorage<8, 8>                     mUnkac985e;
    ::ll::UntypedStorage<8, 8>                     mUnke83f2e;
    ::ll::UntypedStorage<8, 8>                     mUnke1bf8d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~CrashUploadStatus();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    CrashUploadStatus& operator=(CrashUploadStatus const&);
    CrashUploadStatus();
#endif

#if !defined(LL_PLAT_S)
    CrashUploadStatus& operator=(CrashUploadStatus const&);
    CrashUploadStatus();
    CrashUploadStatus(CrashUploadStatus const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Bedrock
