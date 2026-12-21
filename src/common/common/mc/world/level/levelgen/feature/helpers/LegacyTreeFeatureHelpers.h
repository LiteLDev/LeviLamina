#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class IBlockWorldGenAPI;
class IFeature;
class Random;
class RenderParams;
// clang-format on

namespace LegacyTreeFeatureHelpers {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void placeTrees(
    ::IBlockWorldGenAPI&                                     target,
    ::BlockPos const&                                        origin,
    ::Random&                                                random,
    int                                                      treeCount,
    ::RenderParams&                                          renderParams,
    ::WeakRef<::IFeature>                                    tallGrassFeature,
    ::std::function<::WeakRef<::IFeature>(::Random&)> const& getTreeFeature
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void placeTrees(
    ::IBlockWorldGenAPI&                                     target,
    ::BlockPos const&                                        origin,
    ::Random&                                                random,
    int const                                                treeCount,
    ::RenderParams&                                          renderParams,
    ::WeakRef<::IFeature>                                    tallGrassFeature,
    ::std::function<::WeakRef<::IFeature>(::Random&)> const& getTreeFeature
);
#endif
// NOLINTEND

} // namespace LegacyTreeFeatureHelpers
