#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Settings { struct GraphicsProps; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class GraphicsSettingsChangedPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::GraphicsSettingsChangedPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 13> mUnk711084;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GraphicsSettingsChangedPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GraphicsSettingsChangedPayload() = default;

    explicit GraphicsSettingsChangedPayload(::Editor::Settings::GraphicsProps const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GraphicsSettingsChangedPayload& operator=(GraphicsSettingsChangedPayload const&);
    GraphicsSettingsChangedPayload(GraphicsSettingsChangedPayload const&);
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
