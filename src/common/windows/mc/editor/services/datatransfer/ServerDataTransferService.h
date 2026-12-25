#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/serviceproviders/ServerDataTransferServiceProvider.h"
#include "mc/editor/services/IEditorService.h"
#include "mc/editor/services/PayloadStoreHelper.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace Editor { class ServiceProviderCollection; }
namespace Editor::Network { class DataTransferServiceCreateSettingResponsePayload; }
namespace Editor::Network { class DataTransferServiceDataRequestResponsePayload; }
namespace Editor::Network { class DataTransferServiceDeferredExperimentEnabledPayload; }
namespace Editor::Network { class DataTransferServiceExportConfigsResponsePayload; }
namespace Editor::Network { class DataTransferServiceIdentifiersRequestResponsePayload; }
namespace Editor::Network { class DataTransferServiceRegisterCollectionPayload; }
namespace Editor::Network { class DataTransferServiceRequestBiomeConfigResponsePayload; }
namespace Editor::Network { class DataTransferServiceRequestDefaultBiomeConfigResponsePayload; }
namespace Editor::ScriptModule { class ScriptTransferCollectionNameData; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Services {

class ServerDataTransferService : public ::Editor::Services::IEditorService,
                                  public ::Editor::Services::ServerDataTransferServiceProvider,
                                  public ::Editor::Services::PayloadStoreHelper {
public:
    // ServerDataTransferService inner types declare
    // clang-format off
    struct PendingBiomeConfigRequest;
    struct PendingCreateSettingRequest;
    struct PendingDataRequest;
    struct PendingExportConfigsRequest;
    struct PendingIdentifiersRequest;
    struct RegisteredCollection;
    // clang-format on

    // ServerDataTransferService inner types define
    using PendingBiomeConfigRequestsMap =
        ::std::unordered_map<::mce::UUID, ::Editor::Services::ServerDataTransferService::PendingBiomeConfigRequest>;

    using PendingCreateSettingRequestsMap =
        ::std::unordered_map<::mce::UUID, ::Editor::Services::ServerDataTransferService::PendingCreateSettingRequest>;

    using PendingDataRequestsMap =
        ::std::unordered_map<::mce::UUID, ::Editor::Services::ServerDataTransferService::PendingDataRequest>;

    using PendingExportConfigsRequestsMap =
        ::std::unordered_map<::mce::UUID, ::Editor::Services::ServerDataTransferService::PendingExportConfigsRequest>;

    using PendingIdentifiersRequestsMap =
        ::std::unordered_map<::mce::UUID, ::Editor::Services::ServerDataTransferService::PendingIdentifiersRequest>;

    using RegisteredCollectionsMap =
        ::std::unordered_map<::std::string, ::Editor::Services::ServerDataTransferService::RegisteredCollection>;

    struct PendingBiomeConfigRequest {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 64> mUnkc1b0d1;
        ::ll::UntypedStorage<8, 32> mUnke0a747;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~PendingBiomeConfigRequest();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        PendingBiomeConfigRequest& operator=(PendingBiomeConfigRequest const&);
        PendingBiomeConfigRequest();
        PendingBiomeConfigRequest(PendingBiomeConfigRequest const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct PendingCreateSettingRequest {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 64> mUnkc7c36c;
        ::ll::UntypedStorage<8, 32> mUnk58eec3;
        ::ll::UntypedStorage<8, 32> mUnk34a91a;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~PendingCreateSettingRequest();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        PendingCreateSettingRequest& operator=(PendingCreateSettingRequest const&);
        PendingCreateSettingRequest();
        PendingCreateSettingRequest(PendingCreateSettingRequest const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct PendingDataRequest {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 64> mUnk3b02f6;
        ::ll::UntypedStorage<8, 32> mUnk5732fd;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~PendingDataRequest();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        PendingDataRequest& operator=(PendingDataRequest const&);
        PendingDataRequest();
        PendingDataRequest(PendingDataRequest const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct PendingExportConfigsRequest {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 64> mUnkf2aec0;
        ::ll::UntypedStorage<8, 32> mUnkc7c54c;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~PendingExportConfigsRequest();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        PendingExportConfigsRequest& operator=(PendingExportConfigsRequest const&);
        PendingExportConfigsRequest();
        PendingExportConfigsRequest(PendingExportConfigsRequest const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct PendingIdentifiersRequest {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 64> mUnk2352ab;
        ::ll::UntypedStorage<8, 32> mUnkb5baa0;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~PendingIdentifiersRequest();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        PendingIdentifiersRequest& operator=(PendingIdentifiersRequest const&);
        PendingIdentifiersRequest();
        PendingIdentifiersRequest(PendingIdentifiersRequest const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct RegisteredCollection {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 32> mUnk39a546;
        ::ll::UntypedStorage<8, 32> mUnk5d16c1;
        ::ll::UntypedStorage<1, 1>  mUnke9ef8c;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~RegisteredCollection();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        RegisteredCollection& operator=(RegisteredCollection const&);
        RegisteredCollection();
        RegisteredCollection(RegisteredCollection const&);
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
    ::ll::UntypedStorage<8, 64> mUnk559f99;
    ::ll::UntypedStorage<8, 64> mUnk2b9ad2;
    ::ll::UntypedStorage<8, 64> mUnkc8fabc;
    ::ll::UntypedStorage<8, 64> mUnkdf84a0;
    ::ll::UntypedStorage<8, 64> mUnk955ab8;
    ::ll::UntypedStorage<8, 64> mUnkc50335;
    ::ll::UntypedStorage<1, 1>  mUnkb9da73;
    ::ll::UntypedStorage<8, 64> mUnk594c2c;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ServerDataTransferService() /*override*/;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> quit() /*override*/;

    virtual ::std::string_view getServiceName() const /*override*/;

    virtual void requestBiomeConfigs(
        ::std::string const& biomeIdentifier,
        ::std::function<void(
            ::std::string const&,
            ::std::string const&,
            ::std::string const&,
            ::std::string const&,
            ::std::string const&,
            ::std::string const&
        )> const&            callback
    ) /*override*/;

    virtual void requestDefaultBiomeConfigs(
        ::std::string const& biomeIdentifier,
        ::std::function<void(
            ::std::string const&,
            ::std::string const&,
            ::std::string const&,
            ::std::string const&,
            ::std::string const&,
            ::std::string const&
        )> const&            callback
    ) /*override*/;

    virtual void requestData(
        ::std::string const& collectionName,
        ::std::function<void(bool, ::std::string const&, ::std::string const&, ::std::string const&)> const& callback,
        ::std::string const&                                                                                 identifier,
        bool                                                                                                 useSnapshot
    ) /*override*/;

    virtual void requestIdentifiersForCollection(
        ::std::string const& collectionName,
        ::std::function<void(
            ::std::string const&,
            ::std::vector<::HashedString> const&,
            bool,
            ::std::optional<::std::string>
        )> const&            callback
    ) /*override*/;

    virtual ::Scripting::Result_deprecated<::std::string const>
    requestSchema(::std::string const& collectionName) /*override*/;

    virtual void createNewSetting(
        ::std::string const& collectionName,
        ::std::string const& identifier,
        ::std::string const& jsonData,
        bool                 lockToBiome,
        ::std::function<void(bool, ::std::string const&, ::std::string const&, ::std::optional<::std::string>)> const&
            callback
    ) /*override*/;

    virtual ::Scripting::Result_deprecated<void> changeBiomeMapping(
        ::std::string const& biomeIdentifier,
        ::std::string const& collectionName,
        ::std::string const& identifier
    ) /*override*/;

    virtual ::Scripting::Result_deprecated<void> sendData(
        ::std::string const& collectionName,
        ::std::string const& jsonData,
        ::std::string const& identifier,
        bool                 lockToBiome
    ) /*override*/;

    virtual ::Scripting::Result_deprecated<void> sendDataToClipboard(::std::string const& jsonData) /*override*/;

    virtual ::std::vector<::Editor::ScriptModule::ScriptTransferCollectionNameData> getRegisteredCollections() const
        /*override*/;

    virtual ::Scripting::Result_deprecated<void> openSession(::std::string const& collectionName) /*override*/;

    virtual ::Scripting::Result_deprecated<void> closeSession(::std::string const& collectionName) /*override*/;

    virtual bool isDeferredExperimentEnabled() const /*override*/;

    virtual ::Scripting::Result_deprecated<void> exportAllConfigsToPack(
        ::std::string const&                                                              packName,
        ::std::function<void(bool, ::std::string const&, ::std::optional<::std::string>)> callback
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ServerDataTransferService(::Editor::ServiceProviderCollection& providers);

    MCNAPI void
    _onCreateSettingResponseReceived(::Editor::Network::DataTransferServiceCreateSettingResponsePayload const& payload);

    MCNAPI void _onDataRequestResponsePayloadReceived(
        ::Editor::Network::DataTransferServiceDataRequestResponsePayload const& payload
    );

    MCNAPI void _onDeferredExperimentEnabledPayloadReceived(
        ::Editor::Network::DataTransferServiceDeferredExperimentEnabledPayload const& payload
    );

    MCNAPI void
    _onExportConfigsResponseReceived(::Editor::Network::DataTransferServiceExportConfigsResponsePayload const& payload);

    MCNAPI void _onRegisterCollectionPayloadReceived(
        ::Editor::Network::DataTransferServiceRegisterCollectionPayload const& payload
    );

    MCNAPI void _onRequestBiomeConfigResponseReceived(
        ::Editor::Network::DataTransferServiceRequestBiomeConfigResponsePayload const& payload
    );

    MCNAPI void _onRequestDefaultBiomeConfigResponseReceived(
        ::Editor::Network::DataTransferServiceRequestDefaultBiomeConfigResponsePayload const& payload
    );

    MCNAPI void _onRequestIdentifiersResponseReceived(
        ::Editor::Network::DataTransferServiceIdentifiersRequestResponsePayload const& payload
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerDataTransferService& operator=(ServerDataTransferService const&);
    ServerDataTransferService();
    ServerDataTransferService(ServerDataTransferService const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ServiceProviderCollection& providers);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void> $init();

    MCNAPI ::Scripting::Result_deprecated<void> $quit();

    MCNAPI ::std::string_view $getServiceName() const;

    MCNAPI void $requestBiomeConfigs(
        ::std::string const& biomeIdentifier,
        ::std::function<void(
            ::std::string const&,
            ::std::string const&,
            ::std::string const&,
            ::std::string const&,
            ::std::string const&,
            ::std::string const&
        )> const&            callback
    );

    MCNAPI void $requestDefaultBiomeConfigs(
        ::std::string const& biomeIdentifier,
        ::std::function<void(
            ::std::string const&,
            ::std::string const&,
            ::std::string const&,
            ::std::string const&,
            ::std::string const&,
            ::std::string const&
        )> const&            callback
    );

    MCNAPI void $requestData(
        ::std::string const& collectionName,
        ::std::function<void(bool, ::std::string const&, ::std::string const&, ::std::string const&)> const& callback,
        ::std::string const&                                                                                 identifier,
        bool                                                                                                 useSnapshot
    );

    MCNAPI void $requestIdentifiersForCollection(
        ::std::string const& collectionName,
        ::std::function<void(
            ::std::string const&,
            ::std::vector<::HashedString> const&,
            bool,
            ::std::optional<::std::string>
        )> const&            callback
    );

    MCNAPI ::Scripting::Result_deprecated<::std::string const> $requestSchema(::std::string const& collectionName);

    MCNAPI void $createNewSetting(
        ::std::string const& collectionName,
        ::std::string const& identifier,
        ::std::string const& jsonData,
        bool                 lockToBiome,
        ::std::function<void(bool, ::std::string const&, ::std::string const&, ::std::optional<::std::string>)> const&
            callback
    );

    MCNAPI ::Scripting::Result_deprecated<void> $changeBiomeMapping(
        ::std::string const& biomeIdentifier,
        ::std::string const& collectionName,
        ::std::string const& identifier
    );

    MCNAPI ::Scripting::Result_deprecated<void> $sendData(
        ::std::string const& collectionName,
        ::std::string const& jsonData,
        ::std::string const& identifier,
        bool                 lockToBiome
    );

    MCNAPI ::Scripting::Result_deprecated<void> $sendDataToClipboard(::std::string const& jsonData);

    MCNAPI ::std::vector<::Editor::ScriptModule::ScriptTransferCollectionNameData> $getRegisteredCollections() const;

    MCNAPI ::Scripting::Result_deprecated<void> $openSession(::std::string const& collectionName);

    MCNAPI ::Scripting::Result_deprecated<void> $closeSession(::std::string const& collectionName);

    MCNAPI bool $isDeferredExperimentEnabled() const;

    MCNAPI ::Scripting::Result_deprecated<void> $exportAllConfigsToPack(
        ::std::string const&                                                              packName,
        ::std::function<void(bool, ::std::string const&, ::std::optional<::std::string>)> callback
    );
    // NOLINTEND
};

} // namespace Editor::Services
