#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/chunk/ChunksLoadedStatus.h"

// auto generated forward declare list
// clang-format off
class ChunkSource;
class ChunkViewSource;
class Dimension;
class ITickingAreaView;
class Player;
struct Bounds;
struct Tick;
// clang-format on

struct ChunksLoadedInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ChunksLoadedStatus mStatus;
    ::Player*            mPlayer;
    ::ITickingAreaView*  mTickingAreaView;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::unique_ptr<::ChunkViewSource> getChunkViewSource() const;

#if defined(LL_PLAT_A)
    MCNAPI ::ChunksLoadedStatus getChunksLoadedStatus() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ChunksLoadedInfo(::ChunksLoadedStatus, ::Player*, ::ITickingAreaView*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ChunksLoadedInfo();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::ChunksLoadedStatus areAllChunksLoadedAndTicking(
        ::Dimension const& dimension,
        ::ChunkSource&     source,
        ::Bounds const&    bounds,
        bool               isCircleArea,
        ::Tick             currentLevelTick,
        bool               allowNonTickingPlayerAndTickingAreaChunks
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::ChunksLoadedStatus areAllChunksLoadedAndTicking(
        ::Dimension const& dimension,
        ::ChunkSource&     source,
        ::Bounds const&    bounds,
        bool const         isCircleArea,
        ::Tick             currentLevelTick,
        bool               allowNonTickingPlayerAndTickingAreaChunks
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::ChunksLoadedInfo calculateChunksLoadedInfo(
        ::Dimension const& dimension,
        ::ChunkSource&     source,
        ::Bounds const&    bounds,
        bool               isCircleArea,
        ::Tick             currentLevelTick,
        bool               allowUnloadedChunks,
        bool               allowNonTickingPlayerAndTickingAreaChunks,
        bool               allowPlayerChunks
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::ChunksLoadedInfo calculateChunksLoadedInfo(
        ::Dimension const& dimension,
        ::ChunkSource&     source,
        ::Bounds const&    bounds,
        bool const         isCircleArea,
        ::Tick             currentLevelTick,
        bool               allowUnloadedChunks,
        bool               allowNonTickingPlayerAndTickingAreaChunks,
        bool               allowPlayerChunks
    );
#endif
    // NOLINTEND
};
