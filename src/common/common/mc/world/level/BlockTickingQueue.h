#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/core/container/MovePriorityQueue.h"
#include "mc/world/level/TickNextTickData.h"

// auto generated inclusion list
#include "mc/platform/brstd/function_ref.h"
#include "mc/world/level/Tick.h"
#include "mc/world/level/TickNextTickData.h"
#include "mc/world/level/TickingQueueType.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPalette;
class BlockPos;
class BlockSource;
class BlockType;
class BoundingBox;
class CompoundTag;
class LevelChunk;
class ListTag;
struct TickDelayBlock;
// clang-format on

class BlockTickingQueue {
public:
    // BlockTickingQueue inner types declare
    // clang-format off
    class BlockTick;
    struct HashBlockTick;
    class TickDataSet;
    // clang-format on

    // BlockTickingQueue inner types define
    class BlockTick {
    public:
        [[nodiscard]] bool operator>(BlockTick const& other) const { return mData > other.mData; }

    public:
        // member variables
        // NOLINTBEGIN
        bool               mIsRemoved;
        ::TickNextTickData mData;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        BlockTick(::BlockPos const&, ::Block const&, ::Tick const&, int);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        BlockTick();
        // NOLINTEND
    };

    struct HashBlockTick {};

    class TickDataSet
    : public ::MovePriorityQueue<::BlockTickingQueue::BlockTick, ::std::greater<::BlockTickingQueue::BlockTick>> {
    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI void _pruneQueueForMemory();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::LevelChunk*                    mOwningChunk;
    ::Tick                           mCurrentTick;
    ::BlockTickingQueue::TickDataSet mNextTickQueue;
    ::BlockTickingQueue::TickDataSet mActiveTickQueue;
    ::BlockTickingQueue::TickDataSet mDeferredTicks;
    ::TickingQueueType               mQueueType;
    bool                             mInstaTick;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~BlockTickingQueue();

    MCNAPI void _acquireAllTicks(::BlockTickingQueue& otherChunkQueue);

#if !defined(LL_PLAT_A)
    MCNAPI void _addToNextTickQueue(::BlockPos const& pos, ::Block const& block, int tickDelay, int priorityOffset);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void
    _addToNextTickQueue(::BlockPos const& pos, ::Block const& block, int const tickDelay, int const priorityOffset);
#endif

    MCNAPI void _eliminateTicksForZeroAndAbove(::BlockTickingQueue::TickDataSet& queue);

    MCNAPI void _saveQueue(::ListTag& list, ::BlockTickingQueue::TickDataSet const& queue) const;

#if defined(LL_PLAT_A)
    MCNAPI void acquireAllRandomTicks(::LevelChunk& lc);

    MCNAPI void acquireAllTicks(::BlockTickingQueue& otherQueue);

    MCNAPI void acquireAllTicks(::LevelChunk& lc);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void add(::BlockSource& region, ::BlockPos const& pos, ::Block const& block, int tickDelay, int priorityOffset);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void addTickToLevelChunk(
        ::LevelChunk&     lc,
        ::BlockPos const& pos,
        ::Block const&    block,
        int               tickDelay,
        int               priorityOffset
    );

#if defined(LL_PLAT_A)
    MCNAPI void eliminateAllTicksZeroAndAbove();
#endif

    MCNAPI void eliminateDuplicatesOf(::BlockType const& block);

    MCNAPI void finishInstaticking();

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool getNextUpdateForPos(::BlockPos const& pos, ::Tick& tick) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::Tick> getTickDelayForNextTickUpdateAtPos(::BlockPos const& pos) const;
#endif

    MCNAPI ::std::unordered_multimap<::BlockPos, ::TickDelayBlock>
    getTickDelaysInArea(::BoundingBox const& boundingBox) const;

#if defined(LL_PLAT_A)
    MCNAPI bool hasTickInPendingTicks(::BlockPos const& pos) const;

    MCNAPI bool isEmpty() const;

    MCNAPI bool isInNextTickQueue(::BlockPos const& pos, ::BlockType const& blockType, int tickDelay) const;
#endif

    MCNAPI void load(::CompoundTag const& tag, ::BlockPalette const& palette);

    MCNAPI void remove(::BlockPos const& pos, ::Block const& block);

    MCNAPI void remove(::brstd::function_ref<bool(::TickNextTickData const&)> removeCondition);

    MCNAPI void save(::CompoundTag& tag) const;

#if defined(LL_PLAT_A)
    MCNAPI void setOwningChunk(::LevelChunk* owningChunk);

    MCNAPI void tickAllPendingTicks(::BlockSource& region, uint64 maximumTicksAllowed);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool tickPendingTicks(::BlockSource& region, ::Tick const& until, int max, bool instaTick_);

#if defined(LL_PLAT_A)
    MCNAPI int ticksFromNow(int offset) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockTickingQueue() = default;

    BlockTickingQueue(::LevelChunk&, ::TickingQueueType);

    explicit BlockTickingQueue(::TickingQueueType);

#if !defined(LL_PLAT_A)
    BlockTickingQueue(::Tick, ::TickingQueueType);
#endif

#if defined(LL_PLAT_A)
    BlockTickingQueue(::Tick const, ::TickingQueueType);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
