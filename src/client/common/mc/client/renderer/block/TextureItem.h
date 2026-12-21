#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/texture/TextureAtlasItem.h"

struct TextureItem {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string      defaultName;
    ::std::string      carriedName;
    ::TextureAtlasItem defaultItem;
    ::TextureAtlasItem carriedItem;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~TextureItem();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
