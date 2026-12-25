#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace Editor { struct PackExportFileEntry; }
namespace cereal { struct ReflectionCtx; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Network {

class PackExportWriteFilesPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::PackExportWriteFilesPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk1859e7;
    ::ll::UntypedStorage<8, 32> mUnk61d891;
    ::ll::UntypedStorage<4, 4>  mUnk546e16;
    ::ll::UntypedStorage<8, 24> mUnkd524da;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PackExportWriteFilesPayload() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PackExportWriteFilesPayload(::Editor::Network::PackExportWriteFilesPayload const&);

    MCNAPI ::Editor::Network::PackExportWriteFilesPayload& operator=(::Editor::Network::PackExportWriteFilesPayload&&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PackExportWriteFilesPayload() = default;

    PackExportWriteFilesPayload(
        ::mce::UUID const&,
        ::std::string const&,
        int,
        ::std::vector<::Editor::PackExportFileEntry>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackExportWriteFilesPayload& operator=(PackExportWriteFilesPayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::Network::PackExportWriteFilesPayload const&);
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
