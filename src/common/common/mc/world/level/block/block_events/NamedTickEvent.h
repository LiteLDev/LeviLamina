#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/world/level/BlockPos.h"
#endif
#include "mc/world/level/Tick.h"
#include "mc/world/level/block/block_events/BlockEventBase.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockPos;
#endif
class BlockSource;
class BlockType;
// clang-format on

namespace BlockEvents {

class NamedTickEvent : public ::BlockEvents::BlockEventBase {
public:
    // NamedTickEvent inner types define
    using NamespaceMap = ::std::unordered_map<uint, ::std::string>;

public:
    // member variables
    // NOLINTBEGIN
    ::BlockSource const& mRegion;
    ::BlockType const&   mCreationBlockType;
    ::std::string        mNamespace;
    ::std::string        mEventName;
    ::Tick               mCreationTime;
    ::Tick               mTriggerTime;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::BlockSource const& getBlockSource() const /*override*/;

    virtual ~NamedTickEvent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI NamedTickEvent(
        ::BlockSource const& region,
        ::BlockPos           blockPos,
        ::BlockType const&   blockType,
        ::std::string const& nameSpace,
        ::std::string const& eventName,
        ::Tick               creationTime,
        ::Tick               triggerTime
    );

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getEventName() const;

    MCNAPI ::std::string const& getNamespace() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NamedTickEvent& operator=(NamedTickEvent const&);
    NamedTickEvent();
    NamedTickEvent(NamedTickEvent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::BlockSource const& region,
        ::BlockPos           blockPos,
        ::BlockType const&   blockType,
        ::std::string const& nameSpace,
        ::std::string const& eventName,
        ::Tick               creationTime,
        ::Tick               triggerTime
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::BlockSource const& $getBlockSource() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace BlockEvents
