#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/player/persona/AnimatedTextureType.h"

struct AnimatedTextureDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk614a2c;
    ::ll::UntypedStorage<4, 4>                     mUnk7d75f6;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 32)> mUnka0fafc;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 32)> mUnk6911e4;
    ::ll::UntypedStorage<4, 4>                     mUnkd4efb4;
    ::ll::UntypedStorage<4, 4>                     mUnk7ee207;
    ::ll::UntypedStorage<4, 4>                     mUnk772235;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI AnimatedTextureDefinition(
        ::persona::AnimatedTextureType type,
        ::std::string const&           geoID,
        ::std::string const&           textureID
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AnimatedTextureDefinition() = default;

#if defined(LL_PLAT_A)
    AnimatedTextureDefinition(
        ::persona::AnimatedTextureType type,
        ::std::string const&           geoID,
        ::std::string const&           textureID
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AnimatedTextureDefinition& operator=(AnimatedTextureDefinition const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void*
    $constructor(::persona::AnimatedTextureType type, ::std::string const& geoID, ::std::string const& textureID);
#endif
    // NOLINTEND
};
