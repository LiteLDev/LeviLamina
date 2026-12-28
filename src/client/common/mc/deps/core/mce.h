#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/core/image/ImageFormat.h"
#endif
#include "mc/deps/core_graphics/enums/BlendTarget.h"
#include "mc/deps/core_graphics/enums/ComparisonFunc.h"
#include "mc/deps/core_graphics/enums/PrimitiveMode.h"
#include "mc/deps/core_graphics/enums/RenderState.h"
#include "mc/deps/core_graphics/enums/StencilOp.h"
#include "mc/deps/core_graphics/enums/TextureFiltering.h"
#include "mc/deps/core_graphics/enums/TextureFormat.h"
#include "mc/deps/core_graphics/helpers/InheritanceType.h"
#if defined(LL_PLAT_A)
#include "mc/deps/minecraft_renderer/renderer/DynamicTexture.h"
#endif
#include "mc/deps/renderer/VertexField.h"
#include "mc/deps/renderer/hal/enums/MSAASupport.h"
#include "mc/deps/renderer/hal/enums/ShaderStagesBits.h"
#if defined(LL_PLAT_A)
#include "mc/external/render_dragon/texture_decoder/texd/CompressionScheme.h"
#endif
#include "mc/external/render_dragon/texture_streaming/texture_cache/TextureCache.h"

// auto generated forward declare list
// clang-format off
namespace Core { template <typename T0> class PathBuffer; }
namespace Json { class Value; }
namespace dragon { class ResolvedTextureResource; }
namespace dragon { struct ResolvedIndexBufferResource; }
namespace dragon { struct ResolvedVertexBufferResource; }
namespace dragon::texturestreaming { struct DragonTextureCacheContext; }
namespace mce { class Buffer; }
namespace mce { class RenderDevice; }
namespace mce { struct BufferResourceService; }
namespace mce { struct GraphicsDeviceInformation; }
namespace mce { struct ServerTexture; }
namespace mce { struct TextureWrappingDescription; }
namespace mce { template <typename T0> class ClientResourcePointer; }
namespace mce { template <typename T0> class ServerResourcePointer; }
// clang-format on

namespace mce {

// functions
// NOLINTBEGIN
LL_PLATVAL_SC(MCNAPI, MCAPI) uint64 getCompressedImageSize(::mce::TextureFormat format, uint width, uint height, uint mipLevelCount);

MCNAPI void
checkForInheritanceSupport(::Json::Value const& root, ::std::string_view name, bool supportsInheritanceType);

MCNAPI ::std::string getKeyBasedOnInheritance(::std::string_view key, ::mce::InheritanceType inheritanceType);

MCNAPI void
modifyState(::Json::Value const& val, ::mce::InheritanceType inheritanceType, ::mce::RenderState& stateMask);

MCNAPI bool parse(
    ::Json::Value const&               root,
    ::std::string_view                 name,
    ::Core::PathBuffer<::std::string>& out,
    bool                               supportsInheritanceType
);

MCNAPI bool parse(::Json::Value const& root, ::std::string_view name, float& out, bool supportsInheritanceType);

MCNAPI bool parse(::Json::Value const& root, ::std::string_view name, uint& out, bool supportsInheritanceType);

#if defined(LL_PLAT_C)
MCNAPI ::std::string MakeBuiltInPropertyAlias(::std::string const& alias);
#endif

MCNAPI ::std::string getGraphicsCapabilitiesJsonString();

MCNAPI ::mce::GraphicsDeviceInformation getGraphicsDeviceInformation();

MCNAPI ::dragon::texturestreaming::TextureCache<
    ::dragon::texturestreaming::DragonTextureCacheContext>::TextureCacheDiskStats
getTextureCacheDiskStats();

MCNAPI bool getTextureCacheEnabled();

MCNAPI bool getTextureStreamingEnabled();

MCNAPI ::mce::ClientResourcePointer<::std::variant<
    ::std::monostate,
    ::mce::Buffer,
    ::mce::ClientResourcePointer<::dragon::ResolvedVertexBufferResource>,
    ::mce::ClientResourcePointer<::dragon::ResolvedIndexBufferResource>>>
makeClientBuffer(
    ::mce::RenderDevice&          renderDevice,
    ::mce::BufferResourceService& bufferResourceService,
    uchar                         mIndexSize,
    uint                          mCapacity
);

MCNAPI ::mce::ServerResourcePointer<::dragon::ResolvedTextureResource>
unwrapServerTexture(::mce::ServerTexture const& serverTexture);

#if defined(LL_PLAT_A)
MCNAPI bool isCompressedSrgbFormat(::mce::TextureFormat format);

MCNAPI ::mce::TextureFormat translateCompressedFormat(::texd::CompressionScheme scheme);

MCNAPI ::mce::ImageFormat translateTextureFormat(::mce::TextureFormat textureFormat);

MCNAPI bool parse(::Json::Value const& root, ::std::string_view name, bool& out, bool supportsInheritanceType);

MCNAPI bool parse(::Json::Value const& root, ::std::string_view name, ::std::string& out, bool supportsInheritanceType);

MCNAPI ::std::string_view dynamicTextureToString(::mce::DynamicTexture dynamicTexture);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<char const* const[15]> ShaderPrimitiveTypeToString();

MCNAPI ::std::unordered_map<::std::string, ::mce::BlendTarget> const& _blendTargetMap();

MCNAPI ::std::unordered_map<::std::string, ::mce::ComparisonFunc> const& _comparisonFunctMap();

MCNAPI ::std::unordered_map<::std::string, ::mce::MSAASupport> const& _msaaSupportMap();

MCNAPI ::std::unordered_map<::std::string, ::mce::PrimitiveMode> const& _primitiveModeMap();

MCNAPI ::std::unordered_map<::std::string, ::mce::ShaderStagesBits> const& _shaderStageMap();

MCNAPI ::std::unordered_map<::std::string, ::mce::StencilOp> const& _stencilOpMap();

MCNAPI ::std::unordered_map<::std::string, ::mce::TextureFiltering> const& _textureFilterMap();

MCNAPI ::std::unordered_map<::std::string, ::mce::TextureFormat> const& _textureFormatMap();

MCNAPI ::std::unordered_map<::std::string, ::mce::TextureWrappingDescription> const& _textureWrappingMap();

MCNAPI ::std::unordered_map<::std::string, ::mce::VertexField> const& _vertexFieldMap();

#if defined(LL_PLAT_C)
MCNAPI ::std::unordered_set<::std::string> const& ignoredFeaturesSet();
#endif
// NOLINTEND

} // namespace mce
