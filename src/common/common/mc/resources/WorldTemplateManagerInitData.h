#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct WorldTemplateManagerInitData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkfa5a2d;
    ::ll::UntypedStorage<8, 24> mUnkcbbf3d;
    ::ll::UntypedStorage<8, 8>  mUnk534485;
    ::ll::UntypedStorage<8, 8>  mUnk707013;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~WorldTemplateManagerInitData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldTemplateManagerInitData& operator=(WorldTemplateManagerInitData const&);
    WorldTemplateManagerInitData();
    WorldTemplateManagerInitData(WorldTemplateManagerInitData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
