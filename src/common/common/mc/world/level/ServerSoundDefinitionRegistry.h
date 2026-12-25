#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/platform/brstd/function_ref.h"
#endif

// auto generated forward declare list
// clang-format off
class ResourcePackManager;
namespace ServerSoundRuntime { struct Definition; }
namespace SharedTypes::v1_26_60::Sound { struct ServerSoundDefinitionDocument; }
namespace cereal { struct ReflectionCtx; }
struct AudioContentPlaybackRegistration;
struct ServerSoundDefinitionLocalOffline;
struct ServerSoundDefinitionOnlineAudio;
struct ServerSoundDefinitionPlayer;
struct ServerSoundDefinitionWorld;
// clang-format on

class ServerSoundDefinitionRegistry {
public:
    // ServerSoundDefinitionRegistry inner types declare
    // clang-format off
    struct Entry;
    // clang-format on

    // ServerSoundDefinitionRegistry inner types define
    struct Entry {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnkf68d0a;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~Entry();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Entry& operator=(Entry const&);
        Entry();
        Entry(Entry const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnkab656a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnkc6fc3f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ServerSoundDefinitionRegistry();
#endif

    MCNAPI void _addDefinitions(
        ::std::variant<
            ::ServerSoundDefinitionWorld,
            ::ServerSoundDefinitionOnlineAudio,
            ::ServerSoundDefinitionPlayer,
            ::ServerSoundDefinitionLocalOffline> const&               source,
        ::SharedTypes::v1_26_60::Sound::ServerSoundDefinitionDocument document,
        ::std::shared_ptr<::AudioContentPlaybackRegistration const>   audioContentPlaybackRegistration
    );

    MCNAPI void addAudioContentDefinitions(
        ::ServerSoundDefinitionOnlineAudio const&                     source,
        ::SharedTypes::v1_26_60::Sound::ServerSoundDefinitionDocument document,
        ::std::shared_ptr<::AudioContentPlaybackRegistration const>   audioContentPlaybackRegistration
    );

#if defined(LL_PLAT_A)
    MCNAPI void forEachDefinition(::brstd::function_ref<void(::ServerSoundRuntime::Definition const&)> callback) const;
#endif

    MCNAPI void loadFromPacks(::cereal::ReflectionCtx const& ctx, ::ResourcePackManager const& resourcePackManager);

    MCNAPI void removeDefinitionsForSource(
        ::std::variant<
            ::ServerSoundDefinitionWorld,
            ::ServerSoundDefinitionOnlineAudio,
            ::ServerSoundDefinitionPlayer,
            ::ServerSoundDefinitionLocalOffline> const& source
    );

    MCNAPI ::std::shared_ptr<::ServerSoundRuntime::Definition const> tryGet(::std::string const& soundEventName) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ServerSoundDefinitionRegistry& operator=(ServerSoundDefinitionRegistry const&);
    ServerSoundDefinitionRegistry();
    ServerSoundDefinitionRegistry(ServerSoundDefinitionRegistry const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::optional<::SharedTypes::v1_26_60::Sound::ServerSoundDefinitionDocument>
    parseDefinitionDocument(::cereal::ReflectionCtx const& ctx, ::std::string fileData);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
