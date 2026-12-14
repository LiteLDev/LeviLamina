#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/renderers/MinecraftUICustomRenderer.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/actor/SkinData.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
class Matrix;
class MinecraftUIRenderContext;
class Mob;
class UIControl;
class UICustomRenderer;
class UIPropertyBag;
// clang-format on

class ActorPortraitRenderer : public ::MinecraftUICustomRenderer {
public:
    // ActorPortraitRenderer inner types declare
    // clang-format off
    struct Args;
    // clang-format on

    // ActorPortraitRenderer inner types define
    enum class RotateMode : uchar {
        None = 0,
        Auto = 1,
    };

    struct Args {
    public:
        // member variables
        // NOLINTBEGIN
        ::glm::vec3                         mScale;
        ::glm::vec3                         mRotate;
        ::glm::vec3                         mTranslate;
        ::ActorUniqueID                     mActorId;
        bool                                mUseLiveAnimation;
        ::ActorPortraitRenderer::RotateMode mRotateMode;
        ::SkinData                          mSkin;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit Args(::UIPropertyBag const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Args();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    float mElapsedTime;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::shared_ptr<::UICustomRenderer> clone() const /*override*/;

    virtual void
    render(::MinecraftUIRenderContext& renderContext, ::IClientInstance& client, ::UIControl& owner, int) /*override*/;

    virtual ~ActorPortraitRenderer() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _prependTransform(
        ::Matrix&                            mat,
        ::glm::vec2 const&                   ownerPos,
        ::glm::vec2 const&                   ownerScale,
        int                                  ownerLayer,
        float                                invScale,
        ::ActorPortraitRenderer::Args const& args,
        ::Mob const&                         mob
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActorPortraitRenderer() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::shared_ptr<::UICustomRenderer> $clone() const;

    MCNAPI void $render(::MinecraftUIRenderContext& renderContext, ::IClientInstance& client, ::UIControl& owner, int);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
