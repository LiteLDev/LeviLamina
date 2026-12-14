#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace CameraPresetsInternals {

struct CameraListFile {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnkcfa443;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(56, 48)> mUnk3a93f7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~CameraListFile();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CameraListFile& operator=(CameraListFile const&);
    CameraListFile();
#endif

#if defined(LL_PLAT_A)
    CameraListFile& operator=(CameraListFile const&);
    CameraListFile();
    CameraListFile(CameraListFile const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace CameraPresetsInternals
