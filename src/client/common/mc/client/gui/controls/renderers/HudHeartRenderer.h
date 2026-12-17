#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/renderers/MinecraftUICustomRenderer.h"
#include "mc/deps/minecraft_renderer/renderer/Mesh.h"
#include "mc/deps/minecraft_renderer/renderer/TexturePtr.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
class MinecraftUIRenderContext;
class UIControl;
class UICustomRenderer;
class UIScene;
#if defined(LL_PLAT_C)
namespace mce { class TextureGroup; }
#endif
// clang-format on

class HudHeartRenderer : public ::MinecraftUICustomRenderer {
public:
    // HudHeartRenderer inner types declare
    // clang-format off
    struct HeartIconData;
    struct SanitizedHealthData;
    // clang-format on

    // HudHeartRenderer inner types define
    enum class HeartType : int {
        BACKGROUND        = 0,
        BACKGROUND_BLINK  = 1,
        FULL              = 2,
        FULL_POISON       = 3,
        FULL_WITHER       = 4,
        FULL_FROZEN       = 5,
        FULL_FLASH        = 6,
        FULL_POISON_FLASH = 7,
        FULL_WITHER_FLASH = 8,
        FULL_FROZEN_FLASH = 9,
        HALF              = 10,
        HALF_POISON       = 11,
        HALF_WITHER       = 12,
        HALF_FROZEN       = 13,
        HALF_FLASH        = 14,
        HALF_POISON_FLASH = 15,
        HALF_WITHER_FLASH = 16,
        HALF_FROZEN_FLASH = 17,
        FULL_ABSORPTION   = 18,
        HALF_ABSORPTION   = 19,
        COUNT             = 20,
    };

    struct HeartIconData {
    public:
        // member variables
        // NOLINTBEGIN
        ::HudHeartRenderer::HeartType mType;
        uint64                        mOffset;
        uint64                        mCount;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit HeartIconData(::HudHeartRenderer::HeartType);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        HeartIconData();
        // NOLINTEND
    };

    struct SanitizedHealthData {
    public:
        // member variables
        // NOLINTBEGIN
        int mHealth;
        int mOldHealth;
        int mMaxHealth;
        int mAbsorption;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    bool                                mHasLoadedTextures;
    bool                                mShouldRender;
    ::HudHeartRenderer::HeartIconData   mBackgroundIcon;
    ::HudHeartRenderer::HeartIconData   mFullFlashIcon;
    ::HudHeartRenderer::HeartIconData   mHalfFlashIcon;
    ::HudHeartRenderer::HeartIconData   mFullAbsorptionIcon;
    ::HudHeartRenderer::HeartIconData   mHalfAbsorptionIcon;
    ::HudHeartRenderer::HeartIconData   mFullIcon;
    ::HudHeartRenderer::HeartIconData   mHalfIcon;
    ::std::array<::mce::TexturePtr, 20> mHeartTextures;
    ::std::array<::mce::Mesh, 20>       mHeartMeshes;
    ::std::vector<::glm::vec3>          mIconPosition;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~HudHeartRenderer() /*override*/;

    virtual ::std::shared_ptr<::UICustomRenderer> clone() const /*override*/;

    virtual void
    render(::MinecraftUIRenderContext& renderContext, ::IClientInstance&, ::UIControl& owner, int) /*override*/;

    virtual bool update(::IClientInstance& client, ::UIControl& owner, ::UIScene const& scene) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI HudHeartRenderer();
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _loadHeartTextures(::mce::TextureGroup& textureGroup, bool isHardcore);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    HudHeartRenderer() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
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
    MCNAPI ::std::shared_ptr<::UICustomRenderer> $clone() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $render(::MinecraftUIRenderContext& renderContext, ::IClientInstance&, ::UIControl& owner, int);

    MCNAPI bool $update(::IClientInstance& client, ::UIControl& owner, ::UIScene const& scene);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
