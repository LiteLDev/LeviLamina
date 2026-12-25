#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Network { struct DataTransferServiceRequestDataOptions; }
namespace cereal { struct ReflectionCtx; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Network {

class DataTransferServiceRequestDataPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::DataTransferServiceRequestDataPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb38392;
    ::ll::UntypedStorage<8, 32> mUnkbaabf3;
    ::ll::UntypedStorage<8, 48> mUnk2907c9;
    ::ll::UntypedStorage<1, 1>  mUnke3b760;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DataTransferServiceRequestDataPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DataTransferServiceRequestDataPayload() = default;

    DataTransferServiceRequestDataPayload(
        ::mce::UUID const&,
        ::std::string const&,
        bool,
        ::Editor::Network::DataTransferServiceRequestDataOptions const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataTransferServiceRequestDataPayload& operator=(DataTransferServiceRequestDataPayload const&);
    DataTransferServiceRequestDataPayload(DataTransferServiceRequestDataPayload const&);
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
