#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class MinecraftServiceKeyManager;
class ServerAudioContentRegistry;
namespace cereal { struct ReflectionCtx; }
struct AudioContentRegistrationEntry;
struct NetworkIdentifierWithSubId;
// clang-format on

class ServerAudioContentRegistrationHandler {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk93854f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void handle(
        ::cereal::ReflectionCtx const&                 cerealContext,
        ::ServerAudioContentRegistry&                  serverAudioContentRegistry,
        ::NetworkIdentifierWithSubId const&            owner,
        ::std::vector<::AudioContentRegistrationEntry> audioContentRegistrationEntries
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ServerAudioContentRegistrationHandler(::Bedrock::NotNullNonOwnerPtr<::MinecraftServiceKeyManager> const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerAudioContentRegistrationHandler& operator=(ServerAudioContentRegistrationHandler const&);
    ServerAudioContentRegistrationHandler();
    // NOLINTEND
};
