#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/persona/SkinHandle.h"

struct CharacterSelectorData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mPreviewImageFilePath;
    ::SkinHandle  mSkinHandle;
    uint          mDefaultIndex;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~CharacterSelectorData();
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
