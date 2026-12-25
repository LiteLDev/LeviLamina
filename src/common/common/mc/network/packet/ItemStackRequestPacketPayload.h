#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/network/packet/item_stack_request_packet_data/RequestData.h"

// auto generated forward declare list
// clang-format off
class ItemStackRequestBatch;
namespace ItemStackRequestPacketData { struct RequestData; }
// clang-format on

struct ItemStackRequestPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ItemStackRequestPacketData::RequestData> mRequests;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI explicit ItemStackRequestPacketPayload(::ItemStackRequestBatch const& batch);

    MCNAPI ~ItemStackRequestPacketPayload();
#endif

    MCNAPI ::std::unique_ptr<::ItemStackRequestBatch> toRequestBatch() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ItemStackRequestPacketPayload() = default;

#if defined(LL_PLAT_S)
    explicit ItemStackRequestPacketPayload(::ItemStackRequestBatch const& batch);
#endif

    ItemStackRequestPacketPayload(::ItemStackRequestPacketPayload const&) = default;

    ItemStackRequestPacketPayload(::ItemStackRequestPacketPayload&&) = default;

#if defined(LL_PLAT_S)
    ~ItemStackRequestPacketPayload() = default;
#endif

    ::ItemStackRequestPacketPayload& operator=(::ItemStackRequestPacketPayload const&) = default;

    ::ItemStackRequestPacketPayload& operator=(::ItemStackRequestPacketPayload&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::ItemStackRequestBatch const& batch);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
