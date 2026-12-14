#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"

namespace Editor::Network {

class RequestUploadWorldPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::RequestUploadWorldPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkf03ccd;
    ::ll::UntypedStorage<4, 4>  mUnk2416fa;
    ::ll::UntypedStorage<8, 32> mUnka4e4e7;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RequestUploadWorldPayload() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RequestUploadWorldPayload(::Editor::Network::RequestUploadWorldPayload const&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RequestUploadWorldPayload() = default;

    RequestUploadWorldPayload(::std::string const&, int const, ::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RequestUploadWorldPayload& operator=(RequestUploadWorldPayload const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::Network::RequestUploadWorldPayload const&);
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
