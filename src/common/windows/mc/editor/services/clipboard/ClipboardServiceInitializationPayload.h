#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace mce { class UUID; }
// clang-format on

namespace Editor::Network {

class ClipboardServiceInitializationPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::ClipboardServiceInitializationPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk86c6d8;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ClipboardServiceInitializationPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ClipboardServiceInitializationPayload() = default;

    explicit ClipboardServiceInitializationPayload(::mce::UUID const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClipboardServiceInitializationPayload& operator=(ClipboardServiceInitializationPayload const&);
    ClipboardServiceInitializationPayload(ClipboardServiceInitializationPayload const&);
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
