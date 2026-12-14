#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/data_sync/DataStoreUpdate.h"

struct ServerboundDataStorePacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::DDUI::DataStoreUpdate mUpdate;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ServerboundDataStorePacketPayload(::Bedrock::DDUI::DataStoreUpdate update);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServerboundDataStorePacketPayload() = default;

#if !defined(LL_PLAT_A)
    explicit ServerboundDataStorePacketPayload(::Bedrock::DDUI::DataStoreUpdate update);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Bedrock::DDUI::DataStoreUpdate update);
#endif
    // NOLINTEND
};
