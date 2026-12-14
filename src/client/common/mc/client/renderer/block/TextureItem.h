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
#if defined(LL_PLAT_A)
    MCNAPI ~TextureItem();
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
