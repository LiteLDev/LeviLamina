#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Settings { struct SpeedProps; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class SpeedSettingsChangedPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::SpeedSettingsChangedPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk8fa241;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SpeedSettingsChangedPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SpeedSettingsChangedPayload() = default;

    explicit SpeedSettingsChangedPayload(::Editor::Settings::SpeedProps const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SpeedSettingsChangedPayload& operator=(SpeedSettingsChangedPayload const&);
    SpeedSettingsChangedPayload(SpeedSettingsChangedPayload const&);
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
