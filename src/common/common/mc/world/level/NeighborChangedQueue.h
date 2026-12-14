#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockSource;
class ChunkBlockPos;
class CompoundTag;
class LevelChunk;
#if defined(LL_PLAT_A)
namespace brstd { template <typename T0, typename T1> class function_ref; }
#endif
struct NeighborChange;
struct Tick;
// clang-format on

class NeighborChangedQueue {
public:
    // NeighborChangedQueue inner types declare
    // clang-format off
    struct Record;
    // clang-format on

    // NeighborChangedQueue inner types define
    struct Record {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<2, 4>  mUnkadbf2d;
        ::ll::UntypedStorage<8, 8>  mUnkfe542f;
        ::ll::UntypedStorage<8, 40> mUnk1394da;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Record& operator=(Record const&);
        Record();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 48)> mUnk8db510;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk252e3b;
    ::ll::UntypedStorage<8, 16>                    mUnk8d2c49;
    ::ll::UntypedStorage<8, 8>                     mUnk3f031c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit NeighborChangedQueue(::LevelChunk& owningChunk);

    MCNAPI ::Block const* _tryResolveBlock(::CompoundTag const& tag) const;
#endif

    MCNAPI bool appendRestoredRecord(::NeighborChangedQueue::Record record);

#if defined(LL_PLAT_A)
    MCNAPI void forEachRecord(::brstd::function_ref<void(::NeighborChangedQueue::Record const&)> visitor) const;

    MCNAPI bool isEmpty() const;
#endif

    MCNAPI void load(::CompoundTag const& tag);

    MCNAPI ::std::optional<::NeighborChangedQueue::Record>
    loadRecordPayload(::CompoundTag const& tag, ::ChunkBlockPos const& notifiedPos) const;

    MCNAPI ::NeighborChangedQueue& operator=(::NeighborChangedQueue&& other);

    MCNAPI void recordChange(
        ::Tick const&           currentTick,
        ::ChunkBlockPos const&  notifiedPos,
        ::Block const&          listenerPermutation,
        ::NeighborChange const& change
    );

    MCNAPI void save(::CompoundTag& tag) const;

    MCNAPI ::std::unique_ptr<::CompoundTag> saveRecordPayload(::NeighborChangedQueue::Record const& record) const;

    MCNAPI void sendEvents(::BlockSource& region);

    MCNAPI ::std::vector<::NeighborChangedQueue::Record> takeFront(uint64 maxCount);

#if defined(LL_PLAT_A)
    MCNAPI ~NeighborChangedQueue();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit NeighborChangedQueue(::LevelChunk& owningChunk);
#endif

    NeighborChangedQueue(::NeighborChangedQueue const&) = default;

    NeighborChangedQueue(::NeighborChangedQueue&&) = default;

    ::NeighborChangedQueue& operator=(::NeighborChangedQueue const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NeighborChangedQueue();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LevelChunk& owningChunk);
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
