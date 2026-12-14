#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/TintMethod.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class Block;
#endif
// clang-format on

struct BlockDestructionParticlesComponent {
public:
    // BlockDestructionParticlesComponent inner types declare
    // clang-format off
    struct TextureInfo;
    // clang-format on

    // BlockDestructionParticlesComponent inner types define
    struct TextureInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string const& mTexture;
        ushort const         mPreFlatteningAux;
        ::TintMethod const   mTintMethod;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        TextureInfo& operator=(TextureInfo const&);
        TextureInfo();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::string mTexture;
    ushort        mPreFlatteningAux;
    ::TintMethod  mTintMethod;
    uchar         mParticleCount;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static uchar getDestructionParticleNumber(::Block const& block);

    MCNAPI static ::BlockDestructionParticlesComponent::TextureInfo getTextureInfo(::Block const& block);
#endif
    // NOLINTEND
};
