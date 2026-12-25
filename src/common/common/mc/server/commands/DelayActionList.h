#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/MovePriorityQueue.h"
#include "mc/world/level/chunk/QueueRequestResult.h"
#include "mc/world/level/dimension/DimensionDataSerializer.h"

// auto generated forward declare list
// clang-format off
class DelayRequest;
class Dimension;
class ICommandOriginLoader;
class IRequestAction;
class LevelStorage;
class ServerLevel;
// clang-format on

class DelayActionList {
public:
    // DelayActionList inner types declare
    // clang-format off
    class DelayRequestQueue;
    // clang-format on

    // DelayActionList inner types define
    class DelayRequestQueue : public ::MovePriorityQueue<::DelayRequest, ::std::greater<::DelayRequest>> {
    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI int removeRequestWithAction(
            ::DimensionDataSerializer          dimensionDataSerializer,
            ::LevelStorage&                    levelStorage,
            ::gsl::not_null<::IRequestAction*> actionToRemove
        );
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::DelayActionList::DelayRequestQueue mDelayRequests;
    ::DimensionDataSerializer            mDimensionDataSerializer;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DelayActionList();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI DelayActionList();
#endif

    MCNAPI void _loadRequests(
        ::Dimension&            dimension,
        ::LevelStorage&         levelStorage,
        ::ICommandOriginLoader& loader,
        uint64                  currentTick
    );

#if !defined(LL_PLAT_A)
    MCNAPI ::QueueRequestResult _queueRequestOrExecuteAction(
        ::DelayRequest  request,
        ::LevelStorage& levelStorage,
        ::Dimension&    dimension,
        uint64          currentTick,
        bool            allowDuplicates
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::QueueRequestResult _queueRequestOrExecuteAction(
        ::DelayRequest  request,
        ::LevelStorage& levelStorage,
        ::Dimension&    dimension,
        uint64 const    currentTick,
        bool            allowDuplicates
    );

    MCNAPI void
    _saveRequest(::DelayRequest& request, ::std::string const& dimensionPrefix, ::LevelStorage& levelStorage);
#endif

    MCNAPI int clearRequestWithAction(::LevelStorage& levelStorage, ::gsl::not_null<::IRequestAction*> actionToRemove);

#if defined(LL_PLAT_A)
    MCNAPI void
    loadRequests(::Dimension& dimension, ::LevelStorage& storage, ::ICommandOriginLoader& loader, uint64 currentTick);
#endif

    MCNAPI ::QueueRequestResult queueRequestOrExecuteAction(
        ::DelayRequest request,
        ::Dimension&   dimension,
        uint64         currentTick,
        bool           allowDuplicates
    );

#if !defined(LL_PLAT_A)
    MCNAPI void tick(::ServerLevel& level, ::Dimension& dimension, uint64 currentTick);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void tick(::ServerLevel& level, ::Dimension& dimension, uint64 const currentTick);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DelayActionList() = default;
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

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
