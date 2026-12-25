#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/renderers/MinecraftUICustomRenderer.h"
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/minecraft_renderer/renderer/TexturePtr.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
class MinecraftUIRenderContext;
class Stopwatch;
class UIControl;
class UICustomRenderer;
class UIScene;
namespace mce { class Mesh; }
// clang-format on

class BohrModelRenderer : public ::MinecraftUICustomRenderer {
public:
    // BohrModelRenderer inner types declare
    // clang-format off
    class Renderable;
    struct State;
    // clang-format on

    // BohrModelRenderer inner types define
    class Renderable {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::unique_ptr<::mce::Mesh> mMesh;
        ::mce::TexturePtr              mTexture;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Renderable(::std::unique_ptr<::mce::Mesh>, ::mce::TexturePtr&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Renderable();
        // NOLINTEND
    };

    struct State {
    public:
        // member variables
        // NOLINTBEGIN
        int    mElectrons;
        int    mProtons;
        int    mNeutrons;
        int    mRings;
        float  mScale;
        ::Vec2 mTopLeft;
        ::Vec2 mBottomRight;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        State() = default;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::Stopwatch>                 mStopwatch;
    ::BohrModelRenderer::State                     mCurState;
    ::BohrModelRenderer::State                     mLastState;
    float                                          mCenterRadius;
    float                                          mRingDistance;
    float                                          mRingThickness;
    float                                          mMargin;
    float                                          mElectronSize;
    float                                          mClumpRadius;
    uint                                           mProtonSeed;
    uint                                           mNeutronSeed;
    ::mce::TexturePtr                              mRingTexture;
    ::mce::TexturePtr                              mProtonTexture;
    ::mce::TexturePtr                              mElectronTexture;
    ::mce::TexturePtr                              mNeutronTexture;
    ::std::vector<::BohrModelRenderer::Renderable> mRenderables;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BohrModelRenderer() /*override*/;

    virtual ::std::shared_ptr<::UICustomRenderer> clone() const /*override*/;

    virtual void render(::MinecraftUIRenderContext& renderContext, ::IClientInstance&, ::UIControl&, int) /*override*/;

    virtual bool update(::IClientInstance& client, ::UIControl& owner, ::UIScene const&) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BohrModelRenderer();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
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

    MCNAPI void $render(::MinecraftUIRenderContext& renderContext, ::IClientInstance&, ::UIControl&, int);

    MCNAPI bool $update(::IClientInstance& client, ::UIControl& owner, ::UIScene const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
