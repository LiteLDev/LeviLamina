#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/platform/brstd/function_ref.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class TextureAtlasItem;
#endif
// clang-format on

class AtlasItemManager {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk11bac8;
    ::ll::UntypedStorage<8, 24>                    mUnk2b591b;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~AtlasItemManager();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void
    forEachItem(::brstd::function_ref<void(::std::string const&, ::TextureAtlasItem const&)> callback) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::TextureAtlasItem const& getTextureItem(::std::string const& textureName) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    AtlasItemManager() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    AtlasItemManager& operator=(AtlasItemManager const&);
    AtlasItemManager(AtlasItemManager const&);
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
