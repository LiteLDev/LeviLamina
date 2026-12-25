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

class DataTransferServiceRequestDefaultBiomeConfigResponsePayload
: public ::Editor::Network::NetworkPayload<
      ::Editor::Network::DataTransferServiceRequestDefaultBiomeConfigResponsePayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>  mUnk96a488;
    ::ll::UntypedStorage<8, 32>  mUnkb485a6;
    ::ll::UntypedStorage<8, 272> mUnk750c45;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DataTransferServiceRequestDefaultBiomeConfigResponsePayload() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI DataTransferServiceRequestDefaultBiomeConfigResponsePayload(
        ::mce::UUID                                             requestId,
        ::std::string const&                                    biomeIdentifier,
        ::Editor::Network::BiomeConfigIdentifierMappings const& mappings
    );

    MCNAPI ::Editor::Network::DataTransferServiceRequestDefaultBiomeConfigResponsePayload&
    operator=(::Editor::Network::DataTransferServiceRequestDefaultBiomeConfigResponsePayload const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DataTransferServiceRequestDefaultBiomeConfigResponsePayload() = default;

#if defined(LL_PLAT_S)
    DataTransferServiceRequestDefaultBiomeConfigResponsePayload(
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
    DataTransferServiceRequestDefaultBiomeConfigResponsePayload&
    operator=(DataTransferServiceRequestDefaultBiomeConfigResponsePayload const&);
    DataTransferServiceRequestDefaultBiomeConfigResponsePayload(
        DataTransferServiceRequestDefaultBiomeConfigResponsePayload const&
    );
#endif

#if defined(LL_PLAT_C)
    DataTransferServiceRequestDefaultBiomeConfigResponsePayload(
        DataTransferServiceRequestDefaultBiomeConfigResponsePayload const&
    );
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
