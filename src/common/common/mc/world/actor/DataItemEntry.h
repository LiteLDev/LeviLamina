#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/DataItemBytePayload.h"
#include "mc/world/actor/DataItemCompoundTagPayload.h"
#include "mc/world/actor/DataItemFloatPayload.h"
#include "mc/world/actor/DataItemInt64Payload.h"
#include "mc/world/actor/DataItemIntPayload.h"
#include "mc/world/actor/DataItemPosPayload.h"
#include "mc/world/actor/DataItemShortPayload.h"
#include "mc/world/actor/DataItemStringPayload.h"
#include "mc/world/actor/DataItemVec3Payload.h"

struct DataItemEntry {
public:
    // member variables
    // NOLINTBEGIN
    uint mId;
    ::std::variant<
        ::DataItemBytePayload,
        ::DataItemShortPayload,
        ::DataItemIntPayload,
        ::DataItemFloatPayload,
        ::DataItemStringPayload,
        ::DataItemCompoundTagPayload,
        ::DataItemPosPayload,
        ::DataItemInt64Payload,
        ::DataItemVec3Payload>
        mPayload;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~DataItemEntry();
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
