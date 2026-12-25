#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Settings { struct AudioProps; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class AudioSettingsChangedPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::AudioSettingsChangedPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 2> mUnk9470cf;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AudioSettingsChangedPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AudioSettingsChangedPayload() = default;

    explicit AudioSettingsChangedPayload(::Editor::Settings::AudioProps const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AudioSettingsChangedPayload& operator=(AudioSettingsChangedPayload const&);
    AudioSettingsChangedPayload(AudioSettingsChangedPayload const&);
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
