#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core_graphics/RenderMaterialBase.h"
#include "mc/deps/core_graphics/enums/PrimitiveMode.h"
#include "mc/deps/core_graphics/enums/TextureFormat.h"
#include "mc/deps/core_graphics/interface/BlendStateDescription.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialRenderType.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialType.h"
#include "mc/deps/renderer/VertexField.h"
#include "mc/deps/renderer/hal/enums/MSAASupport.h"
#include "mc/deps/renderer/hal/interface/DepthStencilStateDescription.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace Json { class Value; }
#if defined(LL_PLAT_A)
namespace mce { class VertexFormat; }
#endif
namespace mce { struct ActorMaterialVariation; }
#if defined(LL_PLAT_A)
namespace mce::framebuilder::bgfxbridge { class DefineFlags; }
#endif
struct ServerPBRTextureData;
// clang-format on

namespace mce {

class RenderMaterial : public ::cg::RenderMaterialBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 36>                        mVertexFormat;
    ::mce::MSAASupport                                 mMsaaSupport;
    float                                              mDepthBias;
    float                                              mSlopeScaledDepthBias;
    ::mce::BlendStateDescription                       blendStateDescription;
    ::mce::DepthStencilStateDescription                depthStencilStateDescription;
    ::ll::UntypedStorage<4, 12>                        rasterizerStateDescription;
    ::ll::UntypedStorage<4, 96>                        samplerStateDescriptions;
    ::std::set<::mce::VertexField>                     mVertexFields;
    ::mce::PrimitiveMode                               mPrimitiveMode;
    ::std::vector<::mce::TextureFormat>                mDefaultRenderTargetFormats;
    ::std::vector<::std::vector<::mce::TextureFormat>> mRenderTargetFormats;
    ::ll::UntypedStorage<4, 8>                         mDefineFlags;
    ::std::optional<::mce::MaterialType>               mMaterialType;
    ::ll::UntypedStorage<8, 264>                       mActorVariation;
    ::mce::MaterialRenderType                          mRenderType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string buildHeader(::std::set<::std::string> const& defines) /*override*/;

    virtual void parseRuntimeStates(::Json::Value const& root) /*override*/;

    virtual void parseShader(::Json::Value const& root) /*override*/;

    virtual void appendShaderPathForGfxAPI() /*override*/;

#if defined(LL_PLAT_C)
    virtual ~RenderMaterial() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~RenderMaterial() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) RenderMaterial(::mce::RenderMaterial const& parent);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    explicit RenderMaterial(::std::vector<::mce::TextureFormat> const& defaultRenderTargetFormats);

#if defined(LL_PLAT_C)
    MCAPI ::mce::ActorMaterialVariation
    getActorVariation(::mce::MaterialRenderType renderType, bool pointLightShadingEnabled);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::mce::ActorMaterialVariation
    getActorVariation(::mce::MaterialRenderType const renderType, bool const pointLightShadingEnabled);

    MCNAPI ::mce::framebuilder::bgfxbridge::DefineFlags const getDefinesFlags();
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)::std::optional<::mce::MaterialType> const getMaterialType();

#if defined(LL_PLAT_A)
    MCNAPI ::mce::VertexFormat const& getVertexFormat() const;
#endif

    MCNAPI bool
    validateTextures(::ServerPBRTextureData const& textureData, ::HashedString const& renderControllerName) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RenderMaterial& operator=(RenderMaterial const&);
    RenderMaterial();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void* $constructor(::mce::RenderMaterial const& parent);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void* $constructor(::std::vector<::mce::TextureFormat> const& defaultRenderTargetFormats);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI)::std::string $buildHeader(::std::set<::std::string> const& defines);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $parseRuntimeStates(::Json::Value const& root);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $parseShader(::Json::Value const& root);

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $appendShaderPathForGfxAPI();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace mce
