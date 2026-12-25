#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/world/actor/animation/BoneAnimationRelativeMode.h"

// auto generated forward declare list
// clang-format off
class BoneAnimationChannel;
#if defined(LL_PLAT_A)
class BoneOrientation;
class RenderParams;
struct BoneAnimationChannelPlayer;
#endif
// clang-format on

class BoneAnimation {
public:
    // member variables
    // NOLINTBEGIN
    ::HashedString                        mBoneName;
    ::std::vector<::BoneAnimationChannel> mAnimationChannels;
    ::BoneAnimationRelativeMode           mRotationRelativeMode;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI explicit BoneAnimation(::std::string const& name);

    MCNAPI ~BoneAnimation();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::BoneAnimationChannel> const& getAnimationChannels() const;

    MCNAPI void animate(
        ::RenderParams&                           renderParams,
        ::BoneOrientation&                        destBoneOrientation,
        float                                     scale,
        ::gsl::span<::BoneAnimationChannelPlayer> channelPlayers
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    explicit BoneAnimation(::std::string const& name);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BoneAnimation();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string const& name);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
