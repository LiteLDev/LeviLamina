#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/ChunkBlockPos.h"
#include "mc/world/level/Tick.h"

// auto generated forward declare list
// clang-format off
class BlockType;
class CompoundTag;
// clang-format on

class BlockQueuedNamedTickEvent {
public:
    // BlockQueuedNamedTickEvent inner types define
    enum class ValidationResult : int {
        Success                     = 0,
        TriggerTimeNotAfterCreation = 1,
        EmptyOrTooLongEventName     = 2,
        InvalidBlockType            = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ChunkBlockPos                               mChunkBlockPos;
    uint                                          mNamespaceHash;
    ::BlockType const&                            mBlockType;
    ::std::array<char, 32>                        mEventName;
    ::Tick                                        mCreationTime;
    ::Tick                                        mTriggerTime;
    ::BlockQueuedNamedTickEvent::ValidationResult mValidationResult;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlockQueuedNamedTickEvent(
        ::ChunkBlockPos      chunkBlockPos,
        ::BlockType const&   blockType,
        uint                 namespaceHash,
        ::std::string const& eventName,
        ::Tick               creationTime,
        ::Tick               triggerTime
    );

    MCNAPI ::BlockType const& getBlockType() const;

    MCNAPI ::Tick getCreationTime() const;

    MCNAPI ::std::string_view getEventName() const;

    MCNAPI uint getNamespaceHash() const;

    MCNAPI ::Tick getTriggerTime() const;

    MCNAPI ::BlockQueuedNamedTickEvent::ValidationResult getValidationResult() const;
#endif

    MCNAPI ::CompoundTag serialize() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockQueuedNamedTickEvent(
        ::ChunkBlockPos      chunkBlockPos,
        ::BlockType const&   blockType,
        uint                 namespaceHash,
        ::std::string const& eventName,
        ::Tick               creationTime,
        ::Tick               triggerTime
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockQueuedNamedTickEvent& operator=(BlockQueuedNamedTickEvent const&);
    BlockQueuedNamedTickEvent();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ChunkBlockPos      chunkBlockPos,
        ::BlockType const&   blockType,
        uint                 namespaceHash,
        ::std::string const& eventName,
        ::Tick               creationTime,
        ::Tick               triggerTime
    );
#endif
    // NOLINTEND
};
