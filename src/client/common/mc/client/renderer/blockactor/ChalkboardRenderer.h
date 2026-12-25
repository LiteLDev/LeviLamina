#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/model/models/ChalkboardModel.h"
#include "mc/client/renderer/blockactor/BlockActorRenderer.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"
#include "mc/deps/minecraft_renderer/renderer/TexturePtr.h"

// auto generated forward declare list
// clang-format off
class BaseActorRenderContext;
class GeometryGroup;
namespace mce { class TextureGroup; }
struct BlockActorRenderData;
// clang-format on

class ChalkboardRenderer : public ::BlockActorRenderer {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::MaterialPtr mTextMaterial;
    ::ChalkboardModel  mOneByOne;
    ::ChalkboardModel  mTwoByOne;
    ::ChalkboardModel  mThreeByTwo;
    ::mce::TexturePtr  mTextureOneByOne;
    ::mce::TexturePtr  mTextureTwoByOne;
    ::mce::TexturePtr  mTextureThreeByTwo;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void
    render(::BaseActorRenderContext& renderContext, ::BlockActorRenderData& blockEntityRenderData) /*override*/;

    virtual ~ChalkboardRenderer() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ChalkboardRenderer(
        ::std::shared_ptr<::mce::TextureGroup>                textureGroup,
        ::Bedrock::NotNullNonOwnerPtr<::GeometryGroup> const& modelRepo
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ChalkboardRenderer(
        ::std::shared_ptr<::mce::TextureGroup>                textureGroup,
        ::Bedrock::NotNullNonOwnerPtr<::GeometryGroup> const& modelRepo
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ChalkboardRenderer();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::mce::TextureGroup>                textureGroup,
        ::Bedrock::NotNullNonOwnerPtr<::GeometryGroup> const& modelRepo
    );
#endif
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
    MCNAPI void $render(::BaseActorRenderContext& renderContext, ::BlockActorRenderData& blockEntityRenderData);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
