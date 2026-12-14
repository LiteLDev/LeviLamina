#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/ChunkBlockPos.h"
#include "mc/world/level/Tick.h"
#include "mc/world/level/block/BlockQueuedNamedTickEvent.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
class BlockType;
class BlockTypeRegistry;
class BoundingBox;
class CompoundTag;
class LevelChunk;
namespace brstd { template <typename T0, typename T1> class function_ref; }
// clang-format on

class BlockNamedTickEventManager {
public:
    // BlockNamedTickEventManager inner types declare
    // clang-format off
    struct EventCompare;
    struct EventWithDelay;
    // clang-format on

    // BlockNamedTickEventManager inner types define
    enum class Result : int {
        Success                       = 0,
        NoEventsHandled               = 1,
        CreationTimeBeforeCurrentTick = 2,
        EmptyNamespace                = 3,
        TooManyEventsAtPosition       = 4,
        NamespaceHashCollision        = 5,
        InvalidEvent                  = 6,
    };

    using EventQueue = ::std::multiset<::BlockQueuedNamedTickEvent, ::BlockNamedTickEventManager::EventCompare>;

    using NamespaceMap = ::std::unordered_map<uint, ::std::string>;

#if !defined(LL_PLAT_A)
    using PositionEvents = ::std::vector<
        ::std::_Tree_const_iterator<::std::_Tree_val<::std::_Tree_simple_types<::BlockQueuedNamedTickEvent>>>>;
#endif
#if defined(LL_PLAT_A)
    using PositionEvents = ::std::vector<::std::__tree_const_iterator<
        ::BlockQueuedNamedTickEvent,
        ::std::__tree_node<::BlockQueuedNamedTickEvent, void*>*,
        int64>>;
#endif

#if !defined(LL_PLAT_A)
    using PositionEventsMap = ::std::unordered_map<
        ::ChunkBlockPos,
        ::std::vector<
            ::std::_Tree_const_iterator<::std::_Tree_val<::std::_Tree_simple_types<::BlockQueuedNamedTickEvent>>>>>;
#endif
#if defined(LL_PLAT_A)
    using PositionEventsMap = ::std::unordered_map<
        ::ChunkBlockPos,
        ::std::vector<::std::__tree_const_iterator<
            ::BlockQueuedNamedTickEvent,
            ::std::__tree_node<::BlockQueuedNamedTickEvent, void*>*,
            int64>>>;
#endif

    struct EventCompare {};

    struct EventWithDelay {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 12>                    mUnk449c13;
        ::ll::UntypedStorage<8, 8>                     mUnkd8baa1;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd755c1;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkcf61c3;
        ::ll::UntypedStorage<8, 8>                     mUnk9b29fc;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~EventWithDelay();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        EventWithDelay& operator=(EventWithDelay const&);
        EventWithDelay();
#endif

#if defined(LL_PLAT_A)
        EventWithDelay& operator=(EventWithDelay const&);
        EventWithDelay();
        EventWithDelay(EventWithDelay const&);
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

public:
    // member variables
    // NOLINTBEGIN
    ::LevelChunk*                                                                            mOwningChunk;
    ::std::multiset<::BlockQueuedNamedTickEvent, ::BlockNamedTickEventManager::EventCompare> mQueue;
    ::std::unordered_map<uint, ::std::string>                                                mNamespaceMap;
#if !defined(LL_PLAT_A)
    ::std::unordered_map<
        ::ChunkBlockPos,
        ::std::vector<
            ::std::_Tree_const_iterator<::std::_Tree_val<::std::_Tree_simple_types<::BlockQueuedNamedTickEvent>>>>>
        mPositionEvents;
#endif
#if defined(LL_PLAT_A)
    ::std::unordered_map<
        ::ChunkBlockPos,
        ::std::vector<::std::__tree_const_iterator<
            ::BlockQueuedNamedTickEvent,
            ::std::__tree_node<::BlockQueuedNamedTickEvent, void*>*,
            int64>>>
        mPositionEvents;
#endif
    ::Tick mCurrentTick;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit BlockNamedTickEventManager(::LevelChunk& owningChunk);

#if !defined(LL_PLAT_A)
    MCNAPI void _removeFromPositionIndex(
        ::ChunkBlockPos const& chunkBlockPos,
        ::std::_Tree_const_iterator<::std::_Tree_val<::std::_Tree_simple_types<::BlockQueuedNamedTickEvent>>> eventIt
    );
#endif

    MCNAPI ::BlockNamedTickEventManager::Result
    add(::ChunkBlockPos    chunkBlockPos,
        ::BlockType const& blockType,
        ::std::string_view nameSpace,
        ::std::string_view eventName,
        ::Tick             creationTime,
        ::Tick             triggerTime);

    MCNAPI void deserialize(::CompoundTag const& tag, ::BlockTypeRegistry const& registry);

    MCNAPI ::std::vector<::BlockNamedTickEventManager::EventWithDelay>
    getEventsInArea(::BoundingBox const& boundingBox, ::Tick const& currentTick) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isEmpty() const;
#endif

    MCNAPI void remove(::ChunkBlockPos const& chunkBlockPos);

    MCNAPI void
    remove(::ChunkBlockPos const& chunkBlockPos, ::std::string_view nameSpace, ::std::string_view eventName);

    MCNAPI void remove(::brstd::function_ref<bool(::BlockQueuedNamedTickEvent const&)> removeCondition);

    MCNAPI void serialize(::CompoundTag& tag) const;

#if defined(LL_PLAT_A)
    MCNAPI void setOwningChunk(::LevelChunk* owningChunk);
#endif

    MCNAPI ::BlockNamedTickEventManager::Result tick(::BlockSource& region, ::Tick const& until);

    MCNAPI ::std::optional<::BlockQueuedNamedTickEvent>
    tryGet(::ChunkBlockPos const& chunkBlockPos, ::std::string_view nameSpace, ::std::string_view eventName) const;

#if defined(LL_PLAT_A)
    MCNAPI ~BlockNamedTickEventManager();

    MCNAPI void _removeFromPositionIndex(
        ::ChunkBlockPos const& chunkBlockPos,
        ::std::__tree_const_iterator<
            ::BlockQueuedNamedTickEvent,
            ::std::__tree_node<::BlockQueuedNamedTickEvent, void*>*,
            int64> eventIt
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockNamedTickEventManager() = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::LevelChunk& owningChunk);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
