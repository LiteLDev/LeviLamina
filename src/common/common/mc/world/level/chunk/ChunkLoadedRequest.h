#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/Bounds.h"
#include "mc/world/level/chunk/AreaType.h"
#include "mc/world/level/chunk/ChunksLoadedStatus.h"

// auto generated forward declare list
// clang-format off
class Dimension;
class IRequestAction;
class ITickingAreaView;
struct Tick;
// clang-format on

class ChunkLoadedRequest {
public:
    // member variables
    // NOLINTBEGIN
    bool                                mAllowNonTickingPlayerAndTickingAreaChunks;
    ::AreaType                          mAreaType;
    ::Bounds                            mBounds;
    ::std::string                       mTickingAreaName;
    ::std::string                       mSerializationId;
    ::std::unique_ptr<::IRequestAction> mRequestAction;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ChunkLoadedRequest(
        ::std::string const&                tickingAreaName,
        ::std::unique_ptr<::IRequestAction> requestAction,
        bool                                allowNonTickingPlayerAndTickingAreaChunks
    );

#if defined(LL_PLAT_A)
    MCNAPI ChunkLoadedRequest(
        ::Bounds const&                     bounds,
        ::std::unique_ptr<::IRequestAction> requestAction,
        bool                                isCircleArea,
        bool                                allowNonTickingPlayerAndTickingAreaChunks
    );
#endif

    MCNAPI ~ChunkLoadedRequest();

    MCNAPI ::ITickingAreaView const* _getTickingArea(::Dimension const& dimension) const;

    MCNAPI ::ChunksLoadedStatus areAllChunksLoaded(::Dimension& dimension, ::Tick currentLevelTick) const;

#if !defined(LL_PLAT_A)
    MCNAPI ::ChunkLoadedRequest& operator=(::ChunkLoadedRequest&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ChunkLoadedRequest(
        ::Bounds const&                     bounds,
        ::std::unique_ptr<::IRequestAction> requestAction,
        bool                                isCircleArea,
        bool                                allowNonTickingPlayerAndTickingAreaChunks
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ChunkLoadedRequest& operator=(ChunkLoadedRequest const&);
    ChunkLoadedRequest();
    ChunkLoadedRequest(ChunkLoadedRequest const&);
#endif

#if defined(LL_PLAT_A)
    ChunkLoadedRequest();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string const&                tickingAreaName,
        ::std::unique_ptr<::IRequestAction> requestAction,
        bool                                allowNonTickingPlayerAndTickingAreaChunks
    );

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Bounds const&                     bounds,
        ::std::unique_ptr<::IRequestAction> requestAction,
        bool                                isCircleArea,
        bool                                allowNonTickingPlayerAndTickingAreaChunks
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
