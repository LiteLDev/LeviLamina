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
    MCNAPI ~CameraListFile();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CameraListFile& operator=(CameraListFile const&);
    CameraListFile();
    CameraListFile(CameraListFile const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace CameraPresetsInternals
