#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/world/level/dimension/MoonPhases.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
class Actor;
class BlockPos;
class IBlockSource;
#endif
#if defined(LL_PLAT_A)
class ILevel;
#endif
#if defined(LL_PLAT_C)
class LevelSoundManager;
class Player;
#endif
namespace Core { class Path; }
namespace Core { class Result; }
// clang-format on

namespace LevelUtils {

// functions
// NOLINTBEGIN
MCNAPI ::Core::Result createNewLevelDirectory(::Core::Path const& pathToLevel);

#if defined(LL_PLAT_C)
MCNAPI bool extinguishFire(
    ::IBlockSource&      region,
    ::BlockPos const&    pos,
    uchar                face,
    ::Actor*             source,
    ::LevelSoundManager& levelSoundManager,
    ::Player*            primaryPlayer
);
#endif

#if defined(LL_PLAT_A)
MCNAPI int getDay(int const time);

MCNAPI ::MoonPhases getMoonPhase(::ILevel const& level);

MCNAPI int getTimeOfDay(int const time);

MCNAPI int projectToTimeOfDay(int const currentTime, int const targetTime);
#endif
// NOLINTEND

} // namespace LevelUtils
