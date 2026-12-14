#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct WorldTemplateManagerInitDeps {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk3dd2bf;
    ::ll::UntypedStorage<8, 8>  mUnk7d9e88;
    ::ll::UntypedStorage<8, 24> mUnk44a480;
    ::ll::UntypedStorage<8, 24> mUnkeb24f9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~WorldTemplateManagerInitDeps();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldTemplateManagerInitDeps& operator=(WorldTemplateManagerInitDeps const&);
    WorldTemplateManagerInitDeps();
    WorldTemplateManagerInitDeps(WorldTemplateManagerInitDeps const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
