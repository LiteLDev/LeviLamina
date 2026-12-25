#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/resources/IContentCatalogPackSource.h"
#include "mc/deps/core/resource/PackType.h"
#include "mc/deps/core/threading/SharedAsync.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IContentCatalogPackSourceService;
class IEntitlementManager;
class IPackManifestFactory;
class TaskGroup;
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace ContentManagerUtils { class ISourcesAsyncReloader; }
struct ContentCatalogPackSourceOptions;
struct PackSourceLoadOptions;
struct PackSourceLoadResult;
// clang-format on

class ContentCatalogPackSource : public ::IContentCatalogPackSource,
                                 public ::std::enable_shared_from_this<::ContentCatalogPackSource> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>          mEntitlementManager;
    bool                                                          mEnabled;
    ::PackType const                                              mPackType;
    bool const                                                    mHighPriorityIconRequests;
    ::Bedrock::Threading::SharedAsync<void>                       mActiveFetch;
    ::std::unique_ptr<::TaskGroup>                                mTaskGroup;
    ::std::unique_ptr<::IContentCatalogPackSourceService>         mCatalogService;
    ::std::weak_ptr<::ContentManagerUtils::ISourcesAsyncReloader> mWeakSourcesAsyncReloader;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ContentCatalogPackSource() /*override*/;

    virtual void setEnabled(bool enabled) /*override*/;

    virtual ::PackSourceLoadResult _loadImpl(::PackSourceLoadOptions&&) /*override*/;

    virtual ::PackType getPackType() const /*override*/;

    virtual void refreshCatalogItems(::IPackManifestFactory&) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Bedrock::Threading::Async<void> _load();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ContentCatalogPackSource(::ContentCatalogPackSourceOptions);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContentCatalogPackSource();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $setEnabled(bool enabled);

    MCNAPI ::PackSourceLoadResult $_loadImpl(::PackSourceLoadOptions&&);

    MCNAPI ::PackType $getPackType() const;

    MCNAPI void $refreshCatalogItems(::IPackManifestFactory&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
