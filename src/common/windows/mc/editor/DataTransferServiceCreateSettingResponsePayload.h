#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#if defined(LL_PLAT_S)
#include "mc/server/editor/selection/INetworkPayload.h"
#endif

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Network {

class DataTransferServiceCreateSettingResponsePayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::DataTransferServiceCreateSettingResponsePayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkc13733;
    ::ll::UntypedStorage<8, 32> mUnkc6c134;
    ::ll::UntypedStorage<8, 32> mUnke908c6;
    ::ll::UntypedStorage<8, 32> mUnkbdbebc;
    ::ll::UntypedStorage<1, 1>  mUnkb5fa8e;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~DataTransferServiceCreateSettingResponsePayload() /*override*/ = default;
#endif

#if defined(LL_PLAT_C)
    virtual ~DataTransferServiceCreateSettingResponsePayload() /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI DataTransferServiceCreateSettingResponsePayload(
        ::Editor::Network::DataTransferServiceCreateSettingResponsePayload const&
    );

    MCNAPI ::Editor::Network::DataTransferServiceCreateSettingResponsePayload&
    operator=(::Editor::Network::DataTransferServiceCreateSettingResponsePayload const&);

    MCNAPI ::Editor::Network::DataTransferServiceCreateSettingResponsePayload&
    operator=(::Editor::Network::DataTransferServiceCreateSettingResponsePayload&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DataTransferServiceCreateSettingResponsePayload() = default;

    DataTransferServiceCreateSettingResponsePayload(
        ::mce::UUID const,
        ::std::string const&,
        ::std::string const&,
        ::std::string const&,
        bool
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    DataTransferServiceCreateSettingResponsePayload& operator=(DataTransferServiceCreateSettingResponsePayload const&);
    DataTransferServiceCreateSettingResponsePayload(DataTransferServiceCreateSettingResponsePayload const&);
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
    MCNAPI void* $constructor(::Editor::Network::DataTransferServiceCreateSettingResponsePayload const&);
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
