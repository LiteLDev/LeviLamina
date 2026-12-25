#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Container;
class DynamicContainerManager;
class ItemStack;
class Packet;
// clang-format on

struct PlayerContainerRefresher {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void(::Packet&)> mSendNetworkPacket;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void refreshContainer(::DynamicContainerManager const& menu) const;

    MCNAPI void
    slotChanged(::DynamicContainerManager& menu, ::Container& container, int slot, ::ItemStack const& newItem) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit PlayerContainerRefresher(::std::function<void(::Packet&)>&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerContainerRefresher();
    // NOLINTEND
};
