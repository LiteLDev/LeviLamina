#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/actor/ActorRenderer.h"
#include "mc/common/SubClientId.h"
#include "mc/deps/application/AppPlatformListener.h"
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/resource/ResourceLocation.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"
#include "mc/deps/minecraft_renderer/renderer/Mesh.h"
#include "mc/deps/minecraft_renderer/renderer/TexturePtr.h"
#include "mc/legacy/ActorUniqueID.h"

// auto generated forward declare list
// clang-format off
class ActorRenderData;
class BaseActorRenderContext;
class BlockPos;
class BlockSource;
class MapDecoration;
class MapItemSavedData;
class Player;
class ScreenContext;
#if defined(LL_PLAT_A)
class Tessellator;
#endif
class Vec3;
namespace mce { class Color; }
namespace mce { class TextureGroup; }
struct Brightness;
struct OffscreenCaptureDescription;
// clang-format on

class MapRenderer : public ::ActorRenderer, public ::AppPlatformListener {
public:
    // MapRenderer inner types declare
    // clang-format off
    class MapInstance;
    // clang-format on

    // MapRenderer inner types define
#if defined(LL_PLAT_C)
    using DecorationMeshArray = ::std::array<::mce::Mesh, 30>;
#endif

    class MapInstance {
    public:
        // member variables
        // NOLINTBEGIN
        float const               mArrowRotationConverter;
        ::MapItemSavedData const& mMapData;
        bool                      mDirtyTexture;
        ::MapRenderer&            mMapRenderer;
        ::ResourceLocation        mResourceLocation;
        ::mce::TexturePtr         mMapTexture;
        ::mce::MaterialPtr        mMarkerMaterial;
        ::mce::MaterialPtr        mDecorationMaterial;
        ::mce::MaterialPtr        mNameTagMaterial;
        ::Vec2                    playerM;
        float                     overlap_dist;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~MapInstance();

#if defined(LL_PLAT_C)
        MCNAPI void _drawIconBackground(
            ::ScreenContext&                     screenContext,
            ::mce::Color const&                  color,
            ::OffscreenCaptureDescription const& offscreenCaptureDescription
        );

        MCNAPI bool _renderFaceIcon(
            ::BaseActorRenderContext& renderContext,
            ::Player*                 holdingPlayer,
            ::mce::Color const&       lightColor,
            float                     scale,
            ::MapDecoration const&    dec,
            ::ActorUniqueID const&    playerID,
            int,
            bool isEduWorld
        );
#endif

        MCNAPI void _renderLabel(
            ::BaseActorRenderContext& renderContext,
            ::Vec3 const&             pos,
            ::std::string const&      label,
            ::mce::Color const&       labelColor
        );

#if defined(LL_PLAT_A)
        MCNAPI void _drawIconBackground(
            ::ScreenContext&                     screenContext,
            ::mce::Color const&                  color,
            float                                zOffset,
            ::OffscreenCaptureDescription const& offscreenCaptureDescription
        );

        MCNAPI bool _renderFaceIcon(
            ::Tessellator&,
            ::BaseActorRenderContext& renderContext,
            ::Player*                 holdingPlayer,
            ::mce::Color const&       lightColor,
            float                     scale,
            ::MapDecoration const&    dec,
            ::ActorUniqueID const&    playerID,
            int,
            bool isEduWorld
        );
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        MapInstance(::SubClientId, ::MapItemSavedData const&, ::MapRenderer&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        MapInstance& operator=(MapInstance const&);
        MapInstance();
        MapInstance(MapInstance const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::mce::TextureGroup>                                               mTextureGroup;
    ::std::unordered_map<::ActorUniqueID, ::std::unique_ptr<::MapRenderer::MapInstance>> mMapInstances;
    ::SubClientId                                                                        mClientId;
    ::mce::TexturePtr                                                                    mDecorationTexture;
    ::mce::TexturePtr                                                                    mMapBackgroundTexture;
    ::mce::TexturePtr                                                                    mIconBackgroundTexture;
    ::std::array<::mce::TexturePtr, 30>                                                  mMarkerTextures;
    ::mce::MaterialPtr                                                                   mMapMaterial;
    ::mce::Mesh                                                                          mBackgroundMesh;
    ::mce::Mesh                                                                          mForegroundMesh;
    ::mce::Mesh                                                                          mDecorationMeshes[30];
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void render(::BaseActorRenderContext&, ::ActorRenderData&) /*override*/;

    virtual void onAppSuspended() /*override*/;

    virtual ~MapRenderer() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MapRenderer(::SubClientId clientId, ::std::shared_ptr<::mce::TextureGroup> textureGroup);

    MCNAPI void _generateMeshes(::BaseActorRenderContext& renderContext);

    MCNAPI ::MapRenderer::MapInstance& _getMapInstance(::MapItemSavedData const& data);

#if defined(LL_PLAT_A)
    MCNAPI void _tessellateBackground(::Tessellator& t);
#endif

    MCNAPI void render(
        ::BaseActorRenderContext&           renderContext,
        ::Player*                           holdingPlayer,
        ::BlockPos const&                   pos,
        ::BlockSource&                      region,
        ::MapItemSavedData const&           data,
        bool                                showOnlyFrame,
        bool                                isBasic,
        ::std::optional<bool>               ignoreLighting,
        ::std::optional<::Brightness const> lightEmission
    );

#if defined(LL_PLAT_A)
    MCNAPI void resetData();

    MCNAPI void update(::MapItemSavedData& data);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MapRenderer();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SubClientId clientId, ::std::shared_ptr<::mce::TextureGroup> textureGroup);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $render(::BaseActorRenderContext&, ::ActorRenderData&);

    MCNAPI void $onAppSuspended();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForAppPlatformListener();
#endif
    // NOLINTEND
};
