#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

namespace Editor::Network {

class NativeBrushPaintEventPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::NativeBrushPaintEventPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 2> mUnka8c356;
    ::ll::UntypedStorage<1, 2> mUnkc0687b;
    ::ll::UntypedStorage<1, 2> mUnkbdb30d;
    ::ll::UntypedStorage<1, 2> mUnk9e3cbb;
    ::ll::UntypedStorage<1, 2> mUnk7fff5c;
    ::ll::UntypedStorage<1, 2> mUnkd1933c;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NativeBrushPaintEventPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NativeBrushPaintEventPayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NativeBrushPaintEventPayload& operator=(NativeBrushPaintEventPayload const&);
    NativeBrushPaintEventPayload(NativeBrushPaintEventPayload const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network
