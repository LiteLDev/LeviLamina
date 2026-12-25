#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/enchanting/ItemEnchantOption.h"

struct PlayerEnchantOptionsPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ItemEnchantOption> mOptions;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlayerEnchantOptionsPacketPayload() = default;

    explicit PlayerEnchantOptionsPacketPayload(::std::vector<::ItemEnchantOption> const&);
    // NOLINTEND
};
