#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Network { struct DataTransferServiceSendNewDataOptions; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class DataTransferServiceSendDataPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::DataTransferServiceSendDataPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk1bf89f;
    ::ll::UntypedStorage<8, 32> mUnkc6c2e7;
    ::ll::UntypedStorage<8, 32> mUnk9e35b3;
    ::ll::UntypedStorage<1, 1>  mUnk497cd7;
    ::ll::UntypedStorage<8, 24> mUnkcbdcd0;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DataTransferServiceSendDataPayload() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DataTransferServiceSendDataPayload(
        ::std::string const&                                                      collectionName,
        ::std::string const&                                                      identifier,
        ::std::string const&                                                      jsonData,
        bool                                                                      lockToBiome,
        ::std::optional<::Editor::Network::DataTransferServiceSendNewDataOptions> options
    );

#if defined(LL_PLAT_C)
    MCNAPI DataTransferServiceSendDataPayload(::Editor::Network::DataTransferServiceSendDataPayload const&);

    MCNAPI ::Editor::Network::DataTransferServiceSendDataPayload&
    operator=(::Editor::Network::DataTransferServiceSendDataPayload const&);

    MCNAPI ::Editor::Network::DataTransferServiceSendDataPayload&
    operator=(::Editor::Network::DataTransferServiceSendDataPayload&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DataTransferServiceSendDataPayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    DataTransferServiceSendDataPayload& operator=(DataTransferServiceSendDataPayload const&);
    DataTransferServiceSendDataPayload(DataTransferServiceSendDataPayload const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string const&                                                      collectionName,
        ::std::string const&                                                      identifier,
        ::std::string const&                                                      jsonData,
        bool                                                                      lockToBiome,
        ::std::optional<::Editor::Network::DataTransferServiceSendNewDataOptions> options
    );

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::Editor::Network::DataTransferServiceSendDataPayload const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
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
