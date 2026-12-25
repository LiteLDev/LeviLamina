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

class DataTransferServiceExportConfigsResponsePayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::DataTransferServiceExportConfigsResponsePayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk613626;
    ::ll::UntypedStorage<1, 1>  mUnkb32772;
    ::ll::UntypedStorage<8, 32> mUnk374d71;
    ::ll::UntypedStorage<8, 40> mUnk864d5c;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DataTransferServiceExportConfigsResponsePayload() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ::Editor::Network::DataTransferServiceExportConfigsResponsePayload&
    operator=(::Editor::Network::DataTransferServiceExportConfigsResponsePayload const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DataTransferServiceExportConfigsResponsePayload() = default;

    DataTransferServiceExportConfigsResponsePayload(
        ::mce::UUID const&,
        bool,
        ::std::string const&,
        ::std::optional<::std::string>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    DataTransferServiceExportConfigsResponsePayload& operator=(DataTransferServiceExportConfigsResponsePayload const&);
    DataTransferServiceExportConfigsResponsePayload(DataTransferServiceExportConfigsResponsePayload const&);
#endif

#if defined(LL_PLAT_C)
    DataTransferServiceExportConfigsResponsePayload(DataTransferServiceExportConfigsResponsePayload const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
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
