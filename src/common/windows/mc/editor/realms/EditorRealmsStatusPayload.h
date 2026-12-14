#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/RealmsServiceStatus.h"
#include "mc/editor/network/NetworkPayload.h"

namespace Editor::Network {

class EditorRealmsStatusPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::EditorRealmsStatusPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnke81a3a;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorRealmsStatusPayload() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EditorRealmsStatusPayload() = default;

    explicit EditorRealmsStatusPayload(::Editor::Services::RealmsServiceStatus const);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorRealmsStatusPayload& operator=(EditorRealmsStatusPayload const&);
    EditorRealmsStatusPayload(EditorRealmsStatusPayload const&);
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
