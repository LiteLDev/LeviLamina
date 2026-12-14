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

class PackExportWriteFilesResponsePayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::PackExportWriteFilesResponsePayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb557a1;
    ::ll::UntypedStorage<1, 1>  mUnk197b74;
    ::ll::UntypedStorage<8, 32> mUnk91196a;
    ::ll::UntypedStorage<8, 40> mUnk90de53;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PackExportWriteFilesResponsePayload() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PackExportWriteFilesResponsePayload(
        ::mce::UUID const&             requestId,
        bool                           success,
        ::std::string const&           packPath,
        ::std::optional<::std::string> message
    );

    MCNAPI ::Editor::Network::PackExportWriteFilesResponsePayload&
    operator=(::Editor::Network::PackExportWriteFilesResponsePayload const&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PackExportWriteFilesResponsePayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackExportWriteFilesResponsePayload(PackExportWriteFilesResponsePayload const&);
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
        ::mce::UUID const&             requestId,
        bool                           success,
        ::std::string const&           packPath,
        ::std::optional<::std::string> message
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network
