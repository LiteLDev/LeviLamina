#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class DataTransferServerChangeBiomeMappingPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::DataTransferServerChangeBiomeMappingPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk2fe9b2;
    ::ll::UntypedStorage<8, 32> mUnk326722;
    ::ll::UntypedStorage<8, 32> mUnk594d2e;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DataTransferServerChangeBiomeMappingPayload() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI
    DataTransferServerChangeBiomeMappingPayload(::Editor::Network::DataTransferServerChangeBiomeMappingPayload const&);

    MCNAPI ::Editor::Network::DataTransferServerChangeBiomeMappingPayload&
    operator=(::Editor::Network::DataTransferServerChangeBiomeMappingPayload const&);

    MCNAPI ::Editor::Network::DataTransferServerChangeBiomeMappingPayload&
    operator=(::Editor::Network::DataTransferServerChangeBiomeMappingPayload&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DataTransferServerChangeBiomeMappingPayload() = default;

    DataTransferServerChangeBiomeMappingPayload(::std::string const&, ::std::string const&, ::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    DataTransferServerChangeBiomeMappingPayload& operator=(DataTransferServerChangeBiomeMappingPayload const&);
    DataTransferServerChangeBiomeMappingPayload(DataTransferServerChangeBiomeMappingPayload const&);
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
    MCNAPI void* $constructor(::Editor::Network::DataTransferServerChangeBiomeMappingPayload const&);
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
