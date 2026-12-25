#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/Mode.h"
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class ModeChangedPayload : public ::Editor::Network::NetworkPayload<::Editor::Network::ModeChangedPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk52f82a;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ModeChangedPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ModeChangedPayload() = default;

    explicit ModeChangedPayload(::Editor::Mode);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ModeChangedPayload& operator=(ModeChangedPayload const&);
    ModeChangedPayload(ModeChangedPayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network
