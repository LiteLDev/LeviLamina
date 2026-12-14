#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/EditorRealmsServiceAvailability.h"
#include "mc/editor/network/NetworkPayload.h"

namespace Editor::Network {

class EditorIsRealmsServiceAvailablePayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::EditorIsRealmsServiceAvailablePayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk51363e;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorIsRealmsServiceAvailablePayload() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EditorIsRealmsServiceAvailablePayload() = default;

    explicit EditorIsRealmsServiceAvailablePayload(::Editor::Services::EditorRealmsServiceAvailability const);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorIsRealmsServiceAvailablePayload& operator=(EditorIsRealmsServiceAvailablePayload const&);
    EditorIsRealmsServiceAvailablePayload(EditorIsRealmsServiceAvailablePayload const&);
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
