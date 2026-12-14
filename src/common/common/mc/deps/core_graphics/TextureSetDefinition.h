#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/ResourceLocationPair.h"
#if !defined(LL_PLAT_S)
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core_graphics/TextureSetLayerType.h"
#endif

// auto generated forward declare list
// clang-format off
namespace cg { class TextureSetImageContainer; }
namespace cg { class TextureSetLayerDefinition; }
#if defined(LL_PLAT_A)
namespace cg { struct ImageDescription; }
#endif
#if !defined(LL_PLAT_S)
namespace mce { class Color; }
#endif
// clang-format on

namespace cg {

class TextureSetDefinition {
public:
    // TextureSetDefinition inner types define
    using TextureSetLayerInfoList = ::std::vector<::cg::TextureSetLayerDefinition>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::cg::TextureSetLayerDefinition>    mLayerInfoList;
    bool                                              mIsMissingTexture;
    bool                                              mNeedsDecompression;
    ::std::unique_ptr<::cg::TextureSetImageContainer> mTextureSetImageData;
    ::ResourceLocationPair                            mResourceLocationPair;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI TextureSetDefinition();

    MCNAPI ~TextureSetDefinition();

    MCNAPI ::std::optional<::Bedrock::NonOwnerPointer<::cg::TextureSetLayerDefinition const>>
    _addLayer(::cg::TextureSetLayerType const& type, ::ResourceLocationPair const& resourceLocationPair);

    MCNAPI ::std::optional<::Bedrock::NonOwnerPointer<::cg::TextureSetLayerDefinition const>>
    _addLayer(::cg::TextureSetLayerType const& type, ::mce::Color const& color);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _addLayerInfo(::cg::TextureSetLayerDefinition&& layerInfo);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::cg::TextureSetImageContainer> _getImageContainer();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::NonOwnerPointer<::cg::TextureSetLayerDefinition> _getLayerRef(::cg::TextureSetLayerType const& t);

    MCNAPI void _removeLayerInfo(::cg::TextureSetLayerType const& type);

    MCNAPI void _setResourceLocationPair(::ResourceLocationPair const& loc);

    MCNAPI void _shrinkToFit();

    MCNAPI ::std::unique_ptr<::cg::TextureSetImageContainer> extractImageContainer();

    MCNAPI ::cg::ImageDescription getImageDescription(::cg::TextureSetLayerType t) const;

    MCNAPI ::std::vector<::Bedrock::NotNullNonOwnerPtr<::cg::TextureSetLayerDefinition const>> getLayerInfoList() const;

    MCNAPI ::ResourceLocationPair const& getResourceLocationPair() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI uint64 getStorageSize(::cg::TextureSetLayerType t) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool hasLayer(::cg::TextureSetLayerType const& t) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::optional<::std::string> hasValidationError() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isMissingTexture() const;

    MCNAPI ::Bedrock::NonOwnerPointer<::cg::TextureSetImageContainer const> tryGetImageContainer() const;

    MCNAPI ::Bedrock::NonOwnerPointer<::cg::TextureSetLayerDefinition const>
    tryGetLayerInfo(::cg::TextureSetLayerType const& t) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    TextureSetDefinition() = default;
#endif

    TextureSetDefinition(::cg::TextureSetDefinition const&) = default;

    TextureSetDefinition(::cg::TextureSetDefinition&&) = default;

#if defined(LL_PLAT_S)
    ~TextureSetDefinition() = default;
#endif

    ::cg::TextureSetDefinition& operator=(::cg::TextureSetDefinition const&) = default;

    ::cg::TextureSetDefinition& operator=(::cg::TextureSetDefinition&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor();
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

} // namespace cg
