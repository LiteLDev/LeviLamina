#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct TextureUVCoordinateSet;
// clang-format on

class TextureAtlasItem {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                          mName;
    int                                                    mParsedNodeIndex;
    ::std::vector<::std::vector<::TextureUVCoordinateSet>> mTextureUVs;
    bool                                                   mIsAdditive;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCAPI TextureAtlasItem(::TextureAtlasItem const&);

    MCAPI TextureAtlasItem(::std::string const& name, uint64 count, bool isAdditive);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~TextureAtlasItem();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TextureAtlasItem() = default;

#if defined(LL_PLAT_A)
    TextureAtlasItem(::std::string const& name, uint64 count, bool isAdditive);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    TextureAtlasItem& operator=(TextureAtlasItem const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCAPI void* $constructor(::TextureAtlasItem const&);

    MCAPI void* $constructor(::std::string const& name, uint64 count, bool isAdditive);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};
