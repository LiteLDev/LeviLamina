#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/world/level/ScatterParams.h"
#include "mc/world/level/levelgen/feature/gamerefs_feature/GameRefsFeature.h"

// auto generated forward declare list
// clang-format off
class IFeature;
// clang-format on

struct BiomeDecorationFeature {
public:
    // member variables
    // NOLINTBEGIN
    ::ScatterParams       mScatter;
    ::WeakRef<::IFeature> mFeature;
    ::HashedString        mIdentifier;
    ::std::string         mPass;
    bool                  mCanUseInternalFeature;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI BiomeDecorationFeature(::BiomeDecorationFeature const&);
#endif

    MCNAPI ~BiomeDecorationFeature();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BiomeDecorationFeature& operator=(BiomeDecorationFeature const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BiomeDecorationFeature const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
