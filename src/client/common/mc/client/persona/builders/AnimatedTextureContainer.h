#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/persona/character/AnimatedTextureDefinition.h"
#include "mc/deps/core/string/BasicStackString.h"
#include "mc/world/actor/player/persona/AnimatedTextureType.h"

// auto generated forward declare list
// clang-format off
class AnimatedTextureTintCollection;
namespace Core { template <typename T0> class PathBuffer; }
namespace cg { class ImageBuffer; }
namespace mce { class TextureContainer; }
// clang-format on

class AnimatedTextureContainer {
public:
    // member variables
    // NOLINTBEGIN
    ::AnimatedTextureDefinition                    mTextureDefinition;
    uint                                           mMaxHeight;
    ::std::vector<::AnimatedTextureTintCollection> mTextureContainerCollection;
    ::std::vector<::std::vector<::std::pair<
        ::Core::PathBuffer<::Core::BasicStackString<char, 1024>>,
        ::std::unique_ptr<::mce::TextureContainer>>>>
                                         mUniqueTextureSets;
    ::std::unique_ptr<::cg::ImageBuffer> mAnimatedImageBuffer;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~AnimatedTextureContainer();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AnimatedTextureContainer(::persona::AnimatedTextureType, ::std::string const&, ::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AnimatedTextureContainer();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
