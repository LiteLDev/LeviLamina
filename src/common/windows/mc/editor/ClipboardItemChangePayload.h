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

class ClipboardItemChangePayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::ClipboardItemChangePayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk2d7f3c;
    ::ll::UntypedStorage<1, 1>  mUnk5fb96e;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ClipboardItemChangePayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ClipboardItemChangePayload() = default;

    ClipboardItemChangePayload(::mce::UUID const&, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClipboardItemChangePayload& operator=(ClipboardItemChangePayload const&);
    ClipboardItemChangePayload(ClipboardItemChangePayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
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
