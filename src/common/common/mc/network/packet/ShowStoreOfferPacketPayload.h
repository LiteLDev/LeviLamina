#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/ShowStoreOfferRedirectType.h"
#include "mc/platform/UUID.h"

struct ShowStoreOfferPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::UUID                  mOfferId;
    ::ShowStoreOfferRedirectType mRedirectType;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ShowStoreOfferPacketPayload() = default;

    ShowStoreOfferPacketPayload(::mce::UUID, ::ShowStoreOfferRedirectType);
    // NOLINTEND
};
