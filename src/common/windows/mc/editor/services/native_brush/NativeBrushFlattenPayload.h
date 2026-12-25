#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

namespace Editor::Network {

class NativeBrushFlattenPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::NativeBrushFlattenPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8> mUnkb3ef26;
    ::ll::UntypedStorage<4, 8> mUnkc69e6c;
    ::ll::UntypedStorage<1, 2> mUnk20b9e6;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NativeBrushFlattenPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NativeBrushFlattenPayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NativeBrushFlattenPayload& operator=(NativeBrushFlattenPayload const&);
    NativeBrushFlattenPayload(NativeBrushFlattenPayload const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network
