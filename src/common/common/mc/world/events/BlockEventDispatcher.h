#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/events/ListenerInfo.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
class BlockEventDispatcherToken;
class BlockPos;
class ListenerInfo;
class Vec3;
// clang-format on

class BlockEventDispatcher : public ::Bedrock::EnableNonOwnerReferences {
public:
    // BlockEventDispatcher inner types define
    using CallbackFunction = ::std::function<void(::BlockPos const&, uint, ::Block const&, ::Actor*)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<int, ::std::unique_ptr<::ListenerInfo>> mRegisteredListeners;
    int                                                          mHandleCounter;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BlockEventDispatcher() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void
    dispatchEvent(::BlockPos const& pos, uint layer, ::Block const& block, ::Block const& oldBlock, ::Actor* source);

    MCNAPI ::BlockEventDispatcherToken registerListener(
        ::Vec3 const&                                                            shapePos,
        float                                                                    shapeRadius,
        ::std::function<void(::BlockPos const&, uint, ::Block const&, ::Actor*)> callback
    );

#if defined(LL_PLAT_A)
    MCNAPI void updatePosition(int handle, ::Vec3 const& newPosition);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ::BlockEventDispatcher& operator=(::BlockEventDispatcher const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockEventDispatcher();
    BlockEventDispatcher(BlockEventDispatcher const&);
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
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
