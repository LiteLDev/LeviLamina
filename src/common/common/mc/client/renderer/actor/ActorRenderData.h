#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/math/Vec3.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class Actor;
class AnimationComponent;
class BaseActorRenderContext;
class ItemStack;
class Mob;
class MolangVariableMap;
#endif
#if defined(LL_PLAT_A)
class RenderParams;
#endif
#if !defined(LL_PLAT_S)
class Vec4;
namespace mce { class Color; }
#endif
// clang-format on

class ActorRenderData {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::Actor*                   mActor;
    ::ItemStack const*         mItemStack;
    ::Vec3                     position;
    ::Vec2                     rotation;
    ::Vec2                     mHeadRot;
    bool                       glint;
    bool                       mIgnoreLighting;
    bool                       mIsInUI;
    float                      mDeltaTime;
    ::AnimationComponent&      mAnimationComponent;
    ::MolangVariableMap&       mVariables;
    ::ll::UntypedStorage<4, 8> mCSSMetadata;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ActorRenderData(bool isInUI, ::Actor& actor, ::Vec3 const& cameraTargetPosition, float frameAlpha);

    MCNAPI ActorRenderData(
        bool                  isInUI,
        ::AnimationComponent& animationComponent,
        ::MolangVariableMap&  variables,
        ::Vec3 const&         cameraTargetPosition,
        float                 frameAlpha
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void _Level_setupShading(
        ::BaseActorRenderContext& renderContext,
        ::mce::Color const&       overlayColor,
        ::mce::Color const&       changeColor,
        ::mce::Color const&       changeColor2,
        ::Vec4 const&             uvAnim,
        float                     br,
        bool                      ignoreLighting,
        bool                      filterLighting,
        bool                      isEnchanted
    ) const;

    MCNAPI void _UI_setupShading(
        ::BaseActorRenderContext& renderContext,
        ::mce::Color const&,
        ::mce::Color const&,
        ::mce::Color const&,
        ::Vec4 const& uvAnim,
        float,
        bool,
        bool
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Actor* getActor() const;

    MCNAPI ::AnimationComponent& getAnimationComponent() const;

    MCNAPI bool getIgnoreLighting() const;

    MCNAPI ::ItemStack const* getItemStack() const;

    MCNAPI ::MolangVariableMap& getMolangVariables() const;

    MCNAPI void setupShading(
        ::BaseActorRenderContext& renderContext,
        ::mce::Color const&       overlayColor,
        ::mce::Color const&       changeColor,
        ::mce::Color const&       changeColor2,
        ::Vec4 const&             uvAnim,
        float                     br,
        bool                      isEnchanted,
        bool                      ignoreLighting,
        bool                      filterLighting
    ) const;

    MCNAPI bool shouldRender() const;

    MCNAPI void updateMolangVariables(::RenderParams& renderParams) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ActorRenderData(bool isInUI, ::Actor& actor, ::Vec3 const& cameraTargetPosition, float frameAlpha);
#endif

#if !defined(LL_PLAT_S)
    ActorRenderData(bool, ::AnimationComponent&, ::MolangVariableMap&, ::Actor*, ::Vec3 const&, float);
#endif

#if defined(LL_PLAT_C)
    ActorRenderData(
        bool                  isInUI,
        ::AnimationComponent& animationComponent,
        ::MolangVariableMap&  variables,
        ::Vec3 const&         cameraTargetPosition,
        float                 frameAlpha
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ActorRenderData();
#endif

#if !defined(LL_PLAT_S)
    ActorRenderData& operator=(ActorRenderData const&);
    ActorRenderData();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static float
    additionalDamageNearbyMobsYRotation(::Mob const& mob, float actorFrameAlpha, bool isFirstPersonPlayer);
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::std::optional<::std::pair<float, float>> getDamageOrGlidingXYRotation(
        ::Mob const& mob,
        float        actorFrameAlpha,
        bool         isFirstPersonPlayer
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static float getDeathRotation(::Mob const& mob, float actorFrameAlpha);

    MCNAPI static bool getIsFirstPersonPlayer(::Mob& mob);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static ::std::optional<::std::pair<float, float>> getNamedRotationAndOffset(::Mob const& mob);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(bool isInUI, ::Actor& actor, ::Vec3 const& cameraTargetPosition, float frameAlpha);

    MCNAPI void* $constructor(
        bool                  isInUI,
        ::AnimationComponent& animationComponent,
        ::MolangVariableMap&  variables,
        ::Vec3 const&         cameraTargetPosition,
        float                 frameAlpha
    );
#endif
    // NOLINTEND
};
