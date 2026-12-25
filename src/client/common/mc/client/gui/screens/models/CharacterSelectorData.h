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
    MCNAPI ~CharacterSelectorData();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
