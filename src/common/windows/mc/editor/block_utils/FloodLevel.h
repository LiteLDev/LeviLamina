#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class BlockSource;
namespace Editor { class ProjectRegion; }
namespace Editor { class ServiceProviderCollection; }
namespace Editor { struct CoroutineStatus; }
namespace Editor { template <typename T0, typename T1> class Task; }
namespace Editor::BlockUtils::FloodLevel { struct FloodResult; }
namespace Editor::BlockUtils::FloodLevel { struct FloodSearchOptions; }
namespace Editor::Coroutine { class CoroutineTaskContext; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::BlockUtils::FloodLevel {

// functions
// NOLINTBEGIN
MCNAPI ::Editor::
    Task<::Scripting::Result_deprecated<::Editor::BlockUtils::FloodLevel::FloodResult>, ::Editor::CoroutineStatus>
    searchFloodLevel(
        ::Editor::Coroutine::CoroutineTaskContext&              context,
        ::Editor::ServiceProviderCollection&                    services,
        ::WeakRef<::Editor::ProjectRegion>                      region,
        ::BlockPos                                              targetLocation,
        int                                                     currentWaterLevel,
        ::BlockSource*                                          expectedBlockSource,
        ::std::function<void(::std::vector<::BlockPos> const&)> positionProgress,
        ::Editor::BlockUtils::FloodLevel::FloodSearchOptions    searchOptions
    );
// NOLINTEND

} // namespace Editor::BlockUtils::FloodLevel
