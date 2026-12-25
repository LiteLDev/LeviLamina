#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/file/RemoteStorageManifest.h"
#include "mc/deps/core/file/RemoteStorageProvider.h"
#include "mc/deps/core/file/StorageResult.h"
#include "mc/deps/core/threading/TaskGroup.h"

// auto generated forward declare list
// clang-format off
class CallbackToken;
class CommitChunkSequenceBuilder;
class ConnectedStorageEventing;
class ConnectedStorage_GameCore;
namespace Bedrock { template <typename T0> struct ErrorInfo; }
namespace Core { class RemoteProviderInitializer; }
namespace Core { struct ContainerOutInfo; }
template <typename T0> class CallbackTokenContext;
// clang-format on

class ConnectedStorageProvider_GameCore : public ::Core::RemoteStorageProvider {
public:
    // ConnectedStorageProvider_GameCore inner types declare
    // clang-format off
    struct CommitSnapshotParameters;
    // clang-format on

    // ConnectedStorageProvider_GameCore inner types define
    struct CommitSnapshotParameters {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::shared_ptr<::CallbackTokenContext<::std::function<
            void(::nonstd::expected<void, ::Bedrock::ErrorInfo<::std::error_code>>, ::Core::StorageResult)>>>
                                                        context;
        ::std::string                                   containerName;
        ::std::shared_ptr<::CommitChunkSequenceBuilder> commitSequence;
        ::std::string                                   levelName;
        ::Core::PathBuffer<::std::string>               stagingPath;
        ::Core::PathBuffer<::std::string>               targetRootDirectory;
        bool                                            isWorldContainer;
        ::std::shared_ptr<::ConnectedStorageEventing>   connectedStorageEventing;
        bool                                            isCommitStaged;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::mutex                                                       mManifestLock;
    ::std::unordered_map<::std::string, ::Core::RemoteStorageManifest> mManifests;
    ::std::shared_ptr<::ConnectedStorage_GameCore>                     mConnectedStorage;
    ::std::weak_ptr<::CommitChunkSequenceBuilder>                      mCommitChunkSequence;
    ::Core::PathBuffer<::std::string>                                  mStagingLocationRoot;
    ::TaskGroup                                                        mStorageTasks;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ConnectedStorageProvider_GameCore() /*override*/ = default;

    virtual void shutdown() /*override*/;

    virtual ::std::string const& getWorldsPrefix() const /*override*/;

    virtual ::std::string encodeWorldName(::std::string const&) /*override*/;

    virtual ::std::string encodeFileName(::std::string const&) /*override*/;

    virtual float getSyncProgress() /*override*/;

    virtual void onAppSuspend() /*override*/;

    virtual void onAppResume() /*override*/;

    virtual ::CallbackToken deleteContainer(
        ::std::shared_ptr<::CallbackTokenContext<
            ::std::function<void(::nonstd::expected<void, ::Bedrock::ErrorInfo<::std::error_code>>)>>>,
        ::std::string const&,
        ::std::function<void(uint64)>
    ) /*override*/;

    virtual ::CallbackToken commit(
        ::std::shared_ptr<::CallbackTokenContext<::std::function<
            void(::nonstd::expected<void, ::Bedrock::ErrorInfo<::std::error_code>>, ::Core::StorageResult)>>>,
        ::std::string const&,
        ::std::set<::std::string> const&,
        ::std::set<::std::string>&,
        ::std::set<::std::string>&,
        bool,
        ::std::function<void(uint64)>
    ) /*override*/;

    virtual ::CallbackToken sync(
        ::std::string const&,
        ::std::string const&,
        ::std::shared_ptr<::CallbackTokenContext<
            ::std::function<void(::nonstd::expected<void, ::Bedrock::ErrorInfo<::std::error_code>>)>>>,
        ::std::function<void(::std::string const&, bool)>
    ) /*override*/;

    virtual ::CallbackToken syncMeta(
        ::std::string const&,
        ::std::string const&,
        ::std::shared_ptr<::CallbackTokenContext<
            ::std::function<void(::nonstd::expected<void, ::Bedrock::ErrorInfo<::std::error_code>>)>>>,
        ::std::shared_ptr<::std::vector<::Core::ContainerOutInfo>>
    ) /*override*/;

    virtual ::CallbackToken syncContainerManifest(
        ::std::string const&,
        ::std::string const&,
        ::std::shared_ptr<::CallbackTokenContext<
            ::std::function<void(::nonstd::expected<void, ::Bedrock::ErrorInfo<::std::error_code>>)>>>
    ) /*override*/;

    virtual ::Core::RemoteStorageManifest getManifest(::std::string const&) /*override*/;

    virtual int64 getQuotaRemaining() const /*override*/;

    virtual int64 getQuotaTotal() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ConnectedStorageProvider_GameCore(::Core::RemoteProviderInitializer&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ConnectedStorageProvider_GameCore();
    // NOLINTEND
};
