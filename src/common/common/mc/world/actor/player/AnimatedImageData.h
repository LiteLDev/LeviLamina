#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/player/SkinImage.h"
#include "mc/world/actor/player/persona/AnimatedTextureType.h"
#include "mc/world/actor/player/persona/AnimationExpression.h"

// auto generated forward declare list
// clang-format off
namespace mce { struct Image; }
// clang-format on

class AnimatedImageData {
public:
    // member variables
    // NOLINTBEGIN
    ::persona::AnimatedTextureType mType;
    ::persona::AnimationExpression mAnimationExpression;
    ::SkinImage                    mImage;
    float                          mFrames;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    LL_PLATVAL_CA(MCAPI, MCNAPI) AnimatedImageData(::AnimatedImageData const& rhs);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) AnimatedImageData(::persona::AnimatedTextureType type, ::persona::AnimationExpression animationExpression, ::mce::Image const& animatedImage, float frames);

#if defined(LL_PLAT_A)
    MCNAPI ::SkinImage const& getSkinImage() const;
#endif

#if !defined(LL_PLAT_C)
    MCNAPI ::AnimatedImageData& operator=(::AnimatedImageData const& rhs);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setSkinImage(::SkinImage const& image);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AnimatedImageData() = default;

#if defined(LL_PLAT_C)
    AnimatedImageData(::AnimatedImageData const& rhs) = default;
#endif

    AnimatedImageData(::AnimatedImageData&&) = default;

    AnimatedImageData(::persona::AnimatedTextureType, ::persona::AnimationExpression, ::SkinImage const&, float);

#if defined(LL_PLAT_C)
    ::AnimatedImageData& operator=(::AnimatedImageData const& rhs) = default;
#endif

    ::AnimatedImageData& operator=(::AnimatedImageData&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::AnimatedImageData const& rhs);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::persona::AnimatedTextureType type,
        ::persona::AnimationExpression animationExpression,
        ::mce::Image const&            animatedImage,
        float                          frames
    );
    // NOLINTEND
};
