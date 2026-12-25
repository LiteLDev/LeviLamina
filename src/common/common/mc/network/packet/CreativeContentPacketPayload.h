#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class CreativeItemRegistry;
struct CreativeGroupInfoPayload;
struct CreativeItemEntryPayload;
// clang-format on

struct CreativeContentPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::CreativeGroupInfoPayload> mGroups;
    ::std::vector<::CreativeItemEntryPayload> mEntries;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    explicit CreativeContentPacketPayload(
        ::Bedrock::NonOwnerPointer<::CreativeItemRegistry const> creativeItemRegistryForWrite
    );

#if defined(LL_PLAT_A)
    MCNAPI ~CreativeContentPacketPayload();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CreativeContentPacketPayload() = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(::Bedrock::NonOwnerPointer<::CreativeItemRegistry const> creativeItemRegistryForWrite);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
