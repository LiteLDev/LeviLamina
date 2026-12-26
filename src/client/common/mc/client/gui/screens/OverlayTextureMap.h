#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_renderer/renderer/TexturePtr.h"

// auto generated forward declare list
// clang-format off
namespace mce { class TextureGroupBase; }
// clang-format on

class OverlayTextureMap {
public:
    // OverlayTextureMap inner types define
    enum class TextureId : int {
        None   = 0,
        Frozen = 1,
        Count  = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::mce::TextureGroupBase> mTextureGroup;
    ::OverlayTextureMap::TextureId             mCachedOverlayTextureId;
    ::mce::TexturePtr                          mCachedOverlayTexture;
    ::std::array<::std::string, 2>             mTextureNames;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit OverlayTextureMap(::std::shared_ptr<::mce::TextureGroupBase> textureGroup);

#if defined(LL_PLAT_C)
    MCNAPI ~OverlayTextureMap();
#endif

    MCNAPI ::mce::TexturePtr _getTextureHandle(::std::string effectTextureName) const;

    MCNAPI ::mce::TexturePtr get(::OverlayTextureMap::TextureId textureId) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ~OverlayTextureMap() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OverlayTextureMap();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::mce::TextureGroupBase> textureGroup);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
