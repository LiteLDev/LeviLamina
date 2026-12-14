#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/renderers/MinecraftUICustomRenderer.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
class MinecraftUIRenderContext;
class UIControl;
class UICustomRenderer;
class UIResolvedDef;
// clang-format on

class PanoramaRenderer : public ::MinecraftUICustomRenderer {
public:
    // PanoramaRenderer inner types define
    enum class RotationStyle : int {
        None      = 0,
        Automatic = 1,
        GestureX  = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::PanoramaRenderer::RotationStyle mRotationStyle;
    float                             mUVxOffset;
    float                             mGestureVel;
    bool                              mHasSetStartingPosition;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PanoramaRenderer() /*override*/;

    virtual ::std::shared_ptr<::UICustomRenderer> clone() const /*override*/;

    virtual void render(::MinecraftUIRenderContext&, ::IClientInstance& client, ::UIControl& owner, int) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit PanoramaRenderer(::UIResolvedDef const& def);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PanoramaRenderer() = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::UIResolvedDef const& def);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::shared_ptr<::UICustomRenderer> $clone() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $render(::MinecraftUIRenderContext&, ::IClientInstance& client, ::UIControl& owner, int);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
