#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/server/commands/CommandOriginData.h"
#include "mc/server/commands/CurrentCmdVersion.h"

// auto generated forward declare list
// clang-format off
class CommandContext;
class ILevel;
class NetworkIdentifier;
// clang-format on

struct CommandRequestPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string       mCommand;
    ::CommandOriginData mOrigin;
    ::CurrentCmdVersion mVersion;
    bool                mInternalSource;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) CommandRequestPacketPayload(::CommandContext& context, bool internalSource);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~CommandRequestPacketPayload();

    MCNAPI ::std::unique_ptr<::CommandContext> createCommandContext(
        ::NetworkIdentifier const&                  source,
        ::Bedrock::NonOwnerPointer<::ILevel> const& level,
        ::SubClientId                               senderSubId
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandRequestPacketPayload() = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::CommandContext& context, bool internalSource);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};
