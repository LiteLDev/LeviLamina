#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Core { template <typename T0> class PathBuffer; }
#endif
// clang-format on

class BackwardsCompatTextureInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                     mUnk96efec;
    ::ll::UntypedStorage<4, 8>                     mUnk8289fe;
    ::ll::UntypedStorage<4, 8>                     mUnk74db80;
    ::ll::UntypedStorage<4, 8>                     mUnk68ef53;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk64bfea;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BackwardsCompatTextureInfo();

    MCNAPI bool canUse() const;

    MCNAPI ::glm::vec2 const& getBaseUVSize() const;

    MCNAPI ::Core::PathBuffer<::std::string> const& getTexturePath() const;

    MCNAPI ::glm::vec2 const& getUV() const;

    MCNAPI ::glm::vec2 const& getUVSize() const;

    MCNAPI ~BackwardsCompatTextureInfo();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BackwardsCompatTextureInfo() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BackwardsCompatTextureInfo& operator=(BackwardsCompatTextureInfo const&);
#endif

#if defined(LL_PLAT_A)
    BackwardsCompatTextureInfo& operator=(BackwardsCompatTextureInfo const&);
    BackwardsCompatTextureInfo(BackwardsCompatTextureInfo const&);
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
};
