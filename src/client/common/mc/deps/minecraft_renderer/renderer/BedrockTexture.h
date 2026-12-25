#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core_graphics/TextureSetLayerType.h"
#include "mc/deps/minecraft_renderer/renderer/IsMissingTexture.h"

// auto generated forward declare list
// clang-format off
class ResourceLocationPair;
namespace cg { class TextureSetDefinition; }
namespace cg { class TextureSetImageContainer; }
namespace cg { class TextureSetImageDescription; }
namespace mce { class TextureContainer; }
#if defined(LL_PLAT_A)
namespace mce { struct ClientTexture; }
#endif
namespace mce { struct TextureDescription; }
namespace mce { struct TextureResourceService; }
struct BedrockTextureData;
// clang-format on

class BedrockTexture {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::BedrockTextureData> mBedrockTextureData;
    ::std::shared_ptr<::BedrockTextureData> mBedrockMERSTextureData;
    ::std::shared_ptr<::BedrockTextureData> mBedrockNormalTextureData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BedrockTexture();

#if defined(LL_PLAT_A)
    MCNAPI BedrockTexture(::BedrockTexture const& rhs);

    MCNAPI BedrockTexture(::BedrockTexture&& rhs);
#endif

    MCNAPI ~BedrockTexture();

#if defined(LL_PLAT_C)
    MCNAPI bool _loadFromImageBuffer(
        ::cg::TextureSetImageContainer&         imageContainer,
        ::cg::TextureSetLayerType               textureType,
        ::mce::TextureResourceService&          textureResourceService,
        ::cg::TextureSetImageDescription const& setDescription,
        ::IsMissingTexture                      isMissing,
        ::std::string_view                      debugName
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool _loadFromImageBuffer(
        ::cg::TextureSetImageContainer&         imageContainer,
        ::cg::TextureSetLayerType const         textureType,
        ::mce::TextureResourceService&          textureResourceService,
        ::cg::TextureSetImageDescription const& setDescription,
        ::IsMissingTexture                      isMissing,
        ::std::string_view                      debugName
    ) const;

    MCNAPI ::mce::ClientTexture const& getClientHandle(::cg::TextureSetLayerType const textureType) const;

    MCNAPI ::std::shared_ptr<::BedrockTextureData const> const
    getSharedBedrockTextureData(::cg::TextureSetLayerType const textureType) const;

    MCNAPI ::mce::TextureDescription const& getTextureDescription() const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)::cg::TextureSetImageDescription getTextureSetImageDescription() const;

#if defined(LL_PLAT_A)
    MCNAPI ::IsMissingTexture isMissingTexture() const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool load(
        ::mce::TextureResourceService&                                 textureResourceService,
        ::gsl::not_null<::std::shared_ptr<::cg::TextureSetDefinition>> textureSetDefinition,
        ::std::string_view                                             debugName
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool load(
        ::mce::TextureResourceService&                                       textureResourceService,
        ::gsl::not_null<::std::shared_ptr<::cg::TextureSetDefinition>> const textureSetDefinition,
        ::std::string_view const                                             debugName
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool load(
        ::mce::TextureResourceService& textureResourceService,
        ::mce::TextureContainer&&      textureContainer,
        ::IsMissingTexture             isMissingTexture,
        ::std::string_view             debugName,
        ::cg::TextureSetLayerType      textureType
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool load(
        ::mce::TextureResourceService&  textureResourceService,
        ::mce::TextureContainer&&       textureContainer,
        ::IsMissingTexture              isMissingTexture,
        ::std::string_view const        debugName,
        ::cg::TextureSetLayerType const textureType
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void loadMetadata(
        ::cg::TextureSetImageDescription const& textureSetImageDescription,
        ::std::optional<::IsMissingTexture>     optIsMissingTexture
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void loadMetadata(
        ::cg::TextureSetImageDescription const&   textureSetImageDescription,
        ::std::optional<::IsMissingTexture> const optIsMissingTexture
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void loadMetadata(::gsl::not_null<::std::shared_ptr<::cg::TextureSetDefinition>> textureSetDefinition);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void loadMetadata(::gsl::not_null<::std::shared_ptr<::cg::TextureSetDefinition>> const textureSetDefinition);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void loadMetadata(
        ::mce::TextureDescription const&    textureDescription,
        ::std::optional<::IsMissingTexture> optIsMissingTexture
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void loadMetadata(
        ::mce::TextureDescription const&          textureDescription,
        ::std::optional<::IsMissingTexture> const optIsMissingTexture
    );
#endif

    MCNAPI ::BedrockTexture& operator=(::BedrockTexture const& rhs);

    MCNAPI void unload();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    BedrockTexture(::BedrockTexture const& rhs) = default;

    BedrockTexture(::BedrockTexture&& rhs) = default;
#endif

    ::BedrockTexture& operator=(::BedrockTexture&&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::optional<::ResourceLocationPair> const _getLayerLocation(
        ::gsl::not_null<::std::shared_ptr<::cg::TextureSetDefinition>> textureSetDefinition,
        ::cg::TextureSetLayerType                                      layerType
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::optional<::ResourceLocationPair> const _getLayerLocation(
        ::gsl::not_null<::std::shared_ptr<::cg::TextureSetDefinition>> const textureSetDefinition,
        ::cg::TextureSetLayerType                                            layerType
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BedrockTexture const& rhs);

    MCNAPI void* $constructor(::BedrockTexture&& rhs);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
