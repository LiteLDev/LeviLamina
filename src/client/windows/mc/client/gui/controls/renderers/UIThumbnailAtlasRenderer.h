#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"
#include "mc/deps/core/math/Matrix.h"
#include "mc/deps/core/resource/ResourceLocation.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/minecraft_renderer/renderer/Mesh.h"
#include "mc/deps/minecraft_renderer/resources/ServerTexture.h"
#include "mc/world/phys/AABB.h"

// auto generated forward declare list
// clang-format off
class BaseActorRenderContext;
class HashedString;
class IClientInstance;
class ScreenContext;
class TaskGroup;
namespace OreUI { struct AtlasIndex; }
namespace cg { class ImageBuffer; }
namespace mce::framebuilder { struct RenderUIMeshDescription; }
// clang-format on

class UIThumbnailAtlasRenderer {
public:
    // UIThumbnailAtlasRenderer inner types declare
    // clang-format off
    struct AtlasInfo;
    // clang-format on

    // UIThumbnailAtlasRenderer inner types define
    using SubstitutionMap = ::std::unordered_map<::HashedString, ::HashedString>;

    struct AtlasInfo {
    public:
        // member variables
        // NOLINTBEGIN
        float              mScale;
        uint64             mTextureWidth;
        uint64             mTextureHeight;
        uint64             mThumbnailWidth;
        uint64             mThumbnailHeight;
        float              mTranslateX;
        float              mTranslateY;
        ::ResourceLocation mServerResourceLocation;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~AtlasInfo();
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
    ::UIThumbnailAtlasRenderer::AtlasInfo                                          mAtlasInfo;
    ::Bedrock::NotNullNonOwnerPtr<::IClientInstance>                               mClient;
    ::mce::ServerTexture                                                           mServerTexture;
    ::std::unique_ptr<::ScreenContext>                                             mScreenContext;
    ::std::unique_ptr<::BaseActorRenderContext>                                    mRenderContext;
    ::AABB                                                                         mArea;
    ::Matrix                                                                       mWorldMatrix;
    ::mce::Mesh                                                                    mMesh;
    ::std::shared_ptr<::mce::framebuilder::RenderUIMeshDescription>                mMeshDescription;
    ::mce::Color                                                                   mTint;
    ::std::optional<::glm::vec4>                                                   mClipRegion;
    uint64                                                                         mMaxColumns;
    ::std::reference_wrapper<::std::unordered_map<::HashedString, ::HashedString>> mSubstitutions;
    ::ll::UntypedStorage<8, 16>                                                    mTargetImage;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI UIThumbnailAtlasRenderer(
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance>      client,
        ::UIThumbnailAtlasRenderer::AtlasInfo                 atlasInfo,
        ::std::unordered_map<::HashedString, ::HashedString>& substitutions
    );

    MCNAPI ~UIThumbnailAtlasRenderer();

    MCNAPI bool renderOffscreen(
        ::OreUI::AtlasIndex&                         items,
        ::TaskGroup&                                 taskGroup,
        ::std::function<void(::cg::ImageBuffer&&)>&& callback,
        ::UIThumbnailAtlasRenderer::AtlasInfo const& atlasInfo
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UIThumbnailAtlasRenderer(::UIThumbnailAtlasRenderer&&) = default;

    ::UIThumbnailAtlasRenderer& operator=(::UIThumbnailAtlasRenderer&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UIThumbnailAtlasRenderer& operator=(UIThumbnailAtlasRenderer const&);
    UIThumbnailAtlasRenderer();
    UIThumbnailAtlasRenderer(UIThumbnailAtlasRenderer const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static int& mRenderCounter();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance>      client,
        ::UIThumbnailAtlasRenderer::AtlasInfo                 atlasInfo,
        ::std::unordered_map<::HashedString, ::HashedString>& substitutions
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
