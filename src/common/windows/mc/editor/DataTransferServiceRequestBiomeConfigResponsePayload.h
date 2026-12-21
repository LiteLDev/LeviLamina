#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Network { struct BiomeConfigIdentifierMappings; }
namespace cereal { struct ReflectionCtx; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Network {

class DataTransferServiceRequestBiomeConfigResponsePayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::DataTransferServiceRequestBiomeConfigResponsePayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>  mUnkacd26f;
    ::ll::UntypedStorage<8, 32>  mUnka1f3a2;
    ::ll::UntypedStorage<8, 272> mUnkab19b0;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DataTransferServiceRequestBiomeConfigResponsePayload() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI DataTransferServiceRequestBiomeConfigResponsePayload(
        ::mce::UUID                                             requestId,
        ::std::string const&                                    biomeIdentifier,
        ::Editor::Network::BiomeConfigIdentifierMappings const& mappings
    );

    MCNAPI ::Editor::Network::DataTransferServiceRequestBiomeConfigResponsePayload&
    operator=(::Editor::Network::DataTransferServiceRequestBiomeConfigResponsePayload const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DataTransferServiceRequestBiomeConfigResponsePayload() = default;

#if defined(LL_PLAT_S)
    DataTransferServiceRequestBiomeConfigResponsePayload(
        ::mce::UUID                                             requestId,
        ::std::string const&                                    biomeIdentifier,
        ::Editor::Network::BiomeConfigIdentifierMappings const& mappings
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    DataTransferServiceRequestBiomeConfigResponsePayload&
    operator=(DataTransferServiceRequestBiomeConfigResponsePayload const&);
    DataTransferServiceRequestBiomeConfigResponsePayload(DataTransferServiceRequestBiomeConfigResponsePayload const&);
#endif

#if defined(LL_PLAT_C)
    DataTransferServiceRequestBiomeConfigResponsePayload(DataTransferServiceRequestBiomeConfigResponsePayload const&);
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
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::mce::UUID                                             requestId,
        ::std::string const&                                    biomeIdentifier,
        ::Editor::Network::BiomeConfigIdentifierMappings const& mappings
    );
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
