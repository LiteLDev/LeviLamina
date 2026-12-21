#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Network {

class DataTransferServiceRequestIdentifiersDataPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::DataTransferServiceRequestIdentifiersDataPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk6f7163;
    ::ll::UntypedStorage<8, 32> mUnk6e0b98;
    ::ll::UntypedStorage<1, 1>  mUnk3f345b;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DataTransferServiceRequestIdentifiersDataPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DataTransferServiceRequestIdentifiersDataPayload() = default;

    DataTransferServiceRequestIdentifiersDataPayload(::mce::UUID const&, ::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataTransferServiceRequestIdentifiersDataPayload&
    operator=(DataTransferServiceRequestIdentifiersDataPayload const&);
    DataTransferServiceRequestIdentifiersDataPayload(DataTransferServiceRequestIdentifiersDataPayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Editor::Network
