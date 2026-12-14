#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core_graphics/TextureSetLayerType.h"
#if defined(LL_PLAT_A)
#include "mc/deps/minecraft_renderer/renderer/IsMissingTexture.h"
#include "mc/deps/minecraft_renderer/renderer/TextureLoadState.h"
#endif

// auto generated forward declare list
// clang-format off
class BedrockTexture;
class ResourceLocation;
#if defined(LL_PLAT_A)
namespace cg { struct ImageDescription; }
#endif
namespace mce { class TextureGroupBase; }
#if defined(LL_PLAT_A)
namespace mce { struct ClientTexture; }
namespace mce { struct TextureDescription; }
#endif
struct BedrockTextureData;
// clang-format on

namespace mce {

class TexturePtr {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::BedrockTextureData const> mClientTexture;
    ::std::shared_ptr<::ResourceLocation>         mResourceLocationPtr;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TexturePtr();
#endif

#if defined(LL_PLAT_C)
    MCAPI TexturePtr(
        ::BedrockTexture const&   bedrockTexture,
        ::ResourceLocation const& resourceLocation,
        ::cg::TextureSetLayerType textureType
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI TexturePtr(
        ::BedrockTexture const&         bedrockTexture,
        ::ResourceLocation const&       resourceLocation,
        ::cg::TextureSetLayerType const textureType
    );

    MCNAPI TexturePtr(::mce::TexturePtr const& rhs);

    MCNAPI TexturePtr(::mce::TexturePtr&& rhs);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) TexturePtr(::std::shared_ptr<::mce::TextureGroupBase> group, ::ResourceLocation const& resourceLocation);

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~TexturePtr();

#if defined(LL_PLAT_A)
    MCNAPI ::mce::ClientTexture const& getClientTexture() const;

    MCNAPI ::cg::ImageDescription const& getImageDescription() const;

    MCNAPI ::ResourceLocation const& getResourceLocation() const;

    MCNAPI ::mce::TextureDescription const& getTextureDescription() const;

    MCNAPI ::TextureLoadState getTextureLoadState() const;

    MCNAPI uint64 hashCode() const;

    MCNAPI ::IsMissingTexture isMissingTexture() const;

    MCNAPI operator bool() const;

    MCNAPI ::mce::ClientTexture const& operator*() const;

    MCNAPI ::mce::TexturePtr& operator=(::mce::TexturePtr const& rhs);

    MCNAPI ::mce::TexturePtr& operator=(::mce::TexturePtr&& rhs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    TexturePtr() = default;
#endif

    TexturePtr(::mce::TextureGroupBase&, ::ResourceLocation const&);

#if defined(LL_PLAT_C)
    TexturePtr(::mce::TexturePtr const& rhs) = default;

    TexturePtr(::mce::TexturePtr&& rhs) = default;

    ::mce::TexturePtr& operator=(::mce::TexturePtr const& rhs) = default;

    ::mce::TexturePtr& operator=(::mce::TexturePtr&& rhs) = default;
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::mce::TexturePtr const& NONE();

    LL_PLATVAL_SC(MCNAPI, MCAPI) static ::BedrockTextureData const& mDefaultTextureData();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

#if defined(LL_PLAT_C)
    MCAPI void* $constructor(
        ::BedrockTexture const&   bedrockTexture,
        ::ResourceLocation const& resourceLocation,
        ::cg::TextureSetLayerType textureType
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::BedrockTexture const&         bedrockTexture,
        ::ResourceLocation const&       resourceLocation,
        ::cg::TextureSetLayerType const textureType
    );

    MCNAPI void* $constructor(::mce::TexturePtr const& rhs);

    MCNAPI void* $constructor(::mce::TexturePtr&& rhs);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void* $constructor(::std::shared_ptr<::mce::TextureGroupBase> group, ::ResourceLocation const& resourceLocation);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $destructor();
    // NOLINTEND
};

} // namespace mce
