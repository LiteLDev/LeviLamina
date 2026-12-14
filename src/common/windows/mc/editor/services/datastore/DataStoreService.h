#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/Mode.h"
#include "mc/editor/datastore/EventType.h"
#include "mc/editor/serviceproviders/DataStoreServiceProvider.h"
#include "mc/editor/services/IEditorService.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace Bedrock::PubSub { class Subscription; }
namespace Editor { class ServiceProviderCollection; }
namespace Editor::DataStore { class IContentBadgeContainer; }
namespace Editor::DataStore { class IModalToolContainer; }
namespace Editor::DataStore { struct PayloadDescription; }
namespace Editor::Network { class DataStoreEventPayload; }
namespace Editor::Network { class ServerScriptTeardownRebuildPayload; }
namespace Json { class Value; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::Services {

class DataStoreService : public ::Editor::Services::IEditorService,
                         public ::Editor::Services::DataStoreServiceProvider {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>   mUnk1e9742;
    ::ll::UntypedStorage<8, 8>   mUnke28517;
    ::ll::UntypedStorage<8, 8>   mUnk92b354;
    ::ll::UntypedStorage<8, 8>   mUnk6750e8;
    ::ll::UntypedStorage<8, 8>   mUnkf1d9d7;
    ::ll::UntypedStorage<8, 8>   mUnk44dbab;
    ::ll::UntypedStorage<8, 128> mUnk5f764e;
    ::ll::UntypedStorage<8, 48>  mUnk9b8fbc;
    ::ll::UntypedStorage<8, 16>  mUnk4f12bf;
    ::ll::UntypedStorage<8, 16>  mUnk4fe60c;
    ::ll::UntypedStorage<8, 16>  mUnk728243;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DataStoreService() /*override*/;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> quit() /*override*/;

    virtual ::Editor::DataStore::IContentBadgeContainer& getContentBadgeContainer() /*override*/;

    virtual ::Editor::DataStore::IModalToolContainer& getModalToolContainer() /*override*/;

    virtual ::Scripting::Result_deprecated<void> dispatchEvent(
        ::HashedString const&                          dataTag,
        ::Editor::DataStore::EventType                 eventType,
        ::Json::Value const&                           payload,
        ::Editor::DataStore::PayloadDescription const& desc
    ) /*override*/;

    virtual ::Json::Value
    getPayload(::HashedString const& dataTag, ::Editor::DataStore::PayloadDescription const& desc) const /*override*/;

    virtual ::Bedrock::PubSub::Subscription listenForEvent(
        ::std::function<void(
            ::HashedString const&,
            ::Editor::DataStore::EventType,
            ::Json::Value const&,
            ::Editor::DataStore::PayloadDescription const&
        )> callback
    ) /*override*/;

    virtual ::Scripting::Result_deprecated<void> _handleEvents(
        ::HashedString const&,
        ::Editor::DataStore::EventType,
        ::Json::Value const&,
        ::Editor::DataStore::PayloadDescription const&,
        bool
    ) = 0;

    virtual ::Json::Value _getPayload(::HashedString const&, ::Editor::DataStore::PayloadDescription const&) const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit DataStoreService(::Editor::ServiceProviderCollection& providers);

    MCNAPI void _handleDataStoreEventPacket(::Editor::Network::DataStoreEventPayload const& packet);

    MCNAPI void _handleModeChanged(::Editor::Mode from, ::Editor::Mode to);

    MCNAPI void _handleScriptReloadEventPacket(::Editor::Network::ServerScriptTeardownRebuildPayload const& packet);

    MCNAPI ::Scripting::Result_deprecated<void> _processEvent(
        ::HashedString const&                          dataTag,
        ::Editor::DataStore::EventType                 eventType,
        ::Json::Value const&                           payload,
        ::Editor::DataStore::PayloadDescription const& desc,
        bool                                           isNetworkEvent
    );

    MCNAPI void _publishEvent(
        ::HashedString const&                          dataTag,
        ::Editor::DataStore::EventType                 eventType,
        ::Json::Value const&                           payload,
        ::Editor::DataStore::PayloadDescription const& desc
    );

    MCNAPI void _sendNetworkEvent(
        ::HashedString const&                          dataTag,
        ::Editor::DataStore::EventType                 eventType,
        ::Json::Value const&                           payload,
        ::Editor::DataStore::PayloadDescription const& desc
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataStoreService& operator=(DataStoreService const&);
    DataStoreService();
    DataStoreService(DataStoreService const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ServiceProviderCollection& providers);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void> $init();

    MCNAPI ::Scripting::Result_deprecated<void> $quit();

    MCNAPI ::Editor::DataStore::IContentBadgeContainer& $getContentBadgeContainer();

    MCNAPI ::Editor::DataStore::IModalToolContainer& $getModalToolContainer();

    MCNAPI ::Scripting::Result_deprecated<void> $dispatchEvent(
        ::HashedString const&                          dataTag,
        ::Editor::DataStore::EventType                 eventType,
        ::Json::Value const&                           payload,
        ::Editor::DataStore::PayloadDescription const& desc
    );

    MCNAPI ::Json::Value
    $getPayload(::HashedString const& dataTag, ::Editor::DataStore::PayloadDescription const& desc) const;

    MCNAPI ::Bedrock::PubSub::Subscription $listenForEvent(
        ::std::function<void(
            ::HashedString const&,
            ::Editor::DataStore::EventType,
            ::Json::Value const&,
            ::Editor::DataStore::PayloadDescription const&
        )> callback
    );
    // NOLINTEND
};

} // namespace Editor::Services
