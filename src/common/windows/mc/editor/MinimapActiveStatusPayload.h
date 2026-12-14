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

class MinimapActiveStatusPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::MinimapActiveStatusPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkdaa07b;
    ::ll::UntypedStorage<1, 1>  mUnk6739d4;
    ::ll::UntypedStorage<1, 1>  mUnkd56ae6;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MinimapActiveStatusPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MinimapActiveStatusPayload() = default;

    MinimapActiveStatusPayload(::mce::UUID const&, bool, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinimapActiveStatusPayload& operator=(MinimapActiveStatusPayload const&);
    MinimapActiveStatusPayload(MinimapActiveStatusPayload const&);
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
