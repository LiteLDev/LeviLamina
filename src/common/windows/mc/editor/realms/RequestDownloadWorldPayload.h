#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"

namespace Editor::Network {

class RequestDownloadWorldPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::RequestDownloadWorldPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk77e879;
    ::ll::UntypedStorage<4, 4>  mUnk8ae50b;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RequestDownloadWorldPayload() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RequestDownloadWorldPayload() = default;

    RequestDownloadWorldPayload(::std::string const&, int const);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RequestDownloadWorldPayload& operator=(RequestDownloadWorldPayload const&);
    RequestDownloadWorldPayload(RequestDownloadWorldPayload const&);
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
