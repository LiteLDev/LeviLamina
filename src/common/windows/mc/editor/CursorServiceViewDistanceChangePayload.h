#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class CursorServiceViewDistanceChangePayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::CursorServiceViewDistanceChangePayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkb8344d;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CursorServiceViewDistanceChangePayload() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CursorServiceViewDistanceChangePayload() = default;

    explicit CursorServiceViewDistanceChangePayload(int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CursorServiceViewDistanceChangePayload& operator=(CursorServiceViewDistanceChangePayload const&);
    CursorServiceViewDistanceChangePayload(CursorServiceViewDistanceChangePayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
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
