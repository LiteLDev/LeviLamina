#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace cereal { struct ReflectionCtx; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Network {

class DataTransferServiceRequestDefaultBiomeConfigPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::DataTransferServiceRequestDefaultBiomeConfigPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnke35a7b;
    ::ll::UntypedStorage<8, 48> mUnk79b8ad;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DataTransferServiceRequestDefaultBiomeConfigPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DataTransferServiceRequestDefaultBiomeConfigPayload() = default;

    DataTransferServiceRequestDefaultBiomeConfigPayload(::mce::UUID, ::HashedString);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataTransferServiceRequestDefaultBiomeConfigPayload&
    operator=(DataTransferServiceRequestDefaultBiomeConfigPayload const&);
    DataTransferServiceRequestDefaultBiomeConfigPayload(DataTransferServiceRequestDefaultBiomeConfigPayload const&);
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
