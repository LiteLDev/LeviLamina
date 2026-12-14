#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/deps/core/file/StorageResult.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
class CallbackToken;
namespace Bedrock { template <typename T0> struct ErrorInfo; }
namespace Core { class RemoteStorageManifest; }
namespace Core { struct ContainerOutInfo; }
template <typename T0> class CallbackTokenContext;
#endif
// clang-format on

namespace Core {

class RemoteStorageProvider {
public:
    // member variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ::ll::UntypedStorage<8, 16> mUnk7d4e9e;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~RemoteStorageProvider() = default;

    virtual void shutdown();

    virtual ::std::string const& getWorldsPrefix() const = 0;

    virtual ::std::string encodeWorldName(::std::string const&) = 0;

    virtual ::std::string encodeFileName(::std::string const&) = 0;

    virtual float getSyncProgress() = 0;

    virtual void onAppSuspend() = 0;

    virtual void onAppResume() = 0;

    virtual ::CallbackToken deleteContainer(
        ::std::shared_ptr<::CallbackTokenContext<
            ::std::function<void(::nonstd::expected<void, ::Bedrock::ErrorInfo<::std::error_code>>)>>>,
        ::std::string const&,
        ::std::function<void(uint64)>
    ) = 0;

    virtual ::CallbackToken commit(
        ::std::shared_ptr<::CallbackTokenContext<::std::function<
            void(::nonstd::expected<void, ::Bedrock::ErrorInfo<::std::error_code>>, ::Core::StorageResult)>>>,
        ::std::string const&,
        ::std::set<::std::string> const&,
        ::std::set<::std::string>&,
        ::std::set<::std::string>&,
        bool,
        ::std::function<void(uint64)>
    ) = 0;

    virtual ::CallbackToken sync(
        ::std::string const&,
        ::std::string const&,
        ::std::shared_ptr<::CallbackTokenContext<
            ::std::function<void(::nonstd::expected<void, ::Bedrock::ErrorInfo<::std::error_code>>)>>>,
        ::std::function<void(::std::string const&, bool)>
    ) = 0;

    virtual ::CallbackToken syncMeta(
        ::std::string const&,
        ::std::string const&,
        ::std::shared_ptr<::CallbackTokenContext<
            ::std::function<void(::nonstd::expected<void, ::Bedrock::ErrorInfo<::std::error_code>>)>>>,
        ::std::shared_ptr<::std::vector<::Core::ContainerOutInfo>>
    ) = 0;

    virtual ::CallbackToken syncContainerManifest(
        ::std::string const&,
        ::std::string const&,
        ::std::shared_ptr<::CallbackTokenContext<
            ::std::function<void(::nonstd::expected<void, ::Bedrock::ErrorInfo<::std::error_code>>)>>>
    ) = 0;

    virtual ::Core::RemoteStorageManifest getManifest(::std::string const&) = 0;

    virtual int64 getQuotaRemaining() const = 0;

    virtual int64 getQuotaTotal() const = 0;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void mapContainerToRoot(::std::string const& containerName, ::std::string const& root);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    RemoteStorageProvider& operator=(RemoteStorageProvider const&);
    RemoteStorageProvider();
    RemoteStorageProvider(RemoteStorageProvider const&);
#endif
    // NOLINTEND
};

} // namespace Core
