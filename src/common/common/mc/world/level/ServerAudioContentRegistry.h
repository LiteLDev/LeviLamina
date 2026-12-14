#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ServerSoundDefinitionRegistry;
namespace Audio { class IAudioContentVerifier; }
namespace cereal { struct ReflectionCtx; }
struct AudioContentRegistration;
struct ServerSoundDefinitionPlayer;
// clang-format on

class ServerAudioContentRegistry {
public:
    // ServerAudioContentRegistry inner types declare
    // clang-format off
    struct RegisteredAudioContent;
    // clang-format on

    // ServerAudioContentRegistry inner types define
    enum class RegisterResult : int {
        Success                 = 0,
        VerificationFailed      = 1,
        UnsupportedSchema       = 2,
        InvalidServerDefinition = 3,
        ConflictingContent      = 4,
    };

    struct RegisteredAudioContent {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16>                    mUnk6615d7;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk98c605;
        ::ll::UntypedStorage<8, 24>                    mUnk33c726;
        ::ll::UntypedStorage<8, 24>                    mUnk8f9bfe;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~RegisteredAudioContent();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        RegisteredAudioContent& operator=(RegisteredAudioContent const&);
        RegisteredAudioContent();
        RegisteredAudioContent(RegisteredAudioContent const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnkd27eb5;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk38d42f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnka2159e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk31d9ac;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ServerAudioContentRegistry(
        ::Bedrock::NotNullNonOwnerPtr<::ServerSoundDefinitionRegistry> const& serverSoundDefinitionRegistry
    );

    MCNAPI bool
    _removeAudioContentOwner(::ServerSoundDefinitionPlayer const& owner, ::std::string const& audioContentId);

    MCNAPI ::ServerAudioContentRegistry::RegisterResult registerAudioContent(
        ::cereal::ReflectionCtx const&        ctx,
        ::ServerSoundDefinitionPlayer const&  owner,
        ::AudioContentRegistration            audioContentRegistration,
        ::Audio::IAudioContentVerifier const& verifier
    );

    MCNAPI void removeDefinitionsForOwner(::ServerSoundDefinitionPlayer const& owner);

#if defined(LL_PLAT_A)
    MCNAPI ~ServerAudioContentRegistry();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ServerAudioContentRegistry& operator=(ServerAudioContentRegistry const&);
    ServerAudioContentRegistry();
#endif

#if defined(LL_PLAT_A)
    ServerAudioContentRegistry& operator=(ServerAudioContentRegistry const&);
    ServerAudioContentRegistry();
    ServerAudioContentRegistry(ServerAudioContentRegistry const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::Bedrock::NotNullNonOwnerPtr<::ServerSoundDefinitionRegistry> const& serverSoundDefinitionRegistry);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
