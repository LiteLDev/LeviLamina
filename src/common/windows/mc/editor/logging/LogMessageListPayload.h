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

class LogMessageListPayload : public ::Editor::Network::NetworkPayload<::Editor::Network::LogMessageListPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk655e85;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LogMessageListPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LogMessageListPayload() = default;

    explicit LogMessageListPayload(::std::vector<::Editor::LogMessage> const&);

    explicit LogMessageListPayload(::std::vector<::Editor::LogMessage>&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LogMessageListPayload& operator=(LogMessageListPayload const&);
    LogMessageListPayload(LogMessageListPayload const&);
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
