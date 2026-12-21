#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class LogMessage; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class LogMessagePayload : public ::Editor::Network::NetworkPayload<::Editor::Network::LogMessagePayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 224> mUnkf142c9;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LogMessagePayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LogMessagePayload() = default;

    explicit LogMessagePayload(::Editor::LogMessage const&);

    explicit LogMessagePayload(::Editor::LogMessage&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LogMessagePayload& operator=(LogMessagePayload const&);
    LogMessagePayload(LogMessagePayload const&);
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
