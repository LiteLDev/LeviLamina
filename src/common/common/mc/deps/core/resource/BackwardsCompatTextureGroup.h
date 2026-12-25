#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BackwardsCompatTextureInfo;
#if defined(LL_PLAT_A)
class ResourceLocation;
#endif
#if !defined(LL_PLAT_S)
class ResourceLocationPair;
#endif
// clang-format on

class BackwardsCompatTextureGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk31b83f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::BackwardsCompatTextureInfo const& getBackCompatInfo(::ResourceLocation const& resourceLocation) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI void loadTextures(::gsl::span<::ResourceLocationPair> texturesToLoad);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void populate(::std::string const& backCompatFile);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~BackwardsCompatTextureGroup();

    MCNAPI void loadTextures(::gsl::span<::ResourceLocationPair> const texturesToLoad);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BackwardsCompatTextureGroup& operator=(BackwardsCompatTextureGroup const&);
    BackwardsCompatTextureGroup();
#endif

#if defined(LL_PLAT_A)
    BackwardsCompatTextureGroup& operator=(BackwardsCompatTextureGroup const&);
    BackwardsCompatTextureGroup();
    BackwardsCompatTextureGroup(BackwardsCompatTextureGroup const&);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::BackwardsCompatTextureInfo const& invalidInfo();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
