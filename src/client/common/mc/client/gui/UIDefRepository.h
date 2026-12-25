#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/interface/IUIDefRepository.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/json/Value.h"
#include "mc/platform/brstd/move_only_function.h"
#include "mc/resources/ResourceLoadType.h"

// auto generated forward declare list
// clang-format off
class ItemRegistryRef;
class PackReport;
class ResourceLoadManager;
class ResourceLocation;
class ResourcePackLoader;
namespace Bedrock::Threading { template <typename T0> class SharedLock; }
struct PackInstanceId;
// clang-format on

class UIDefRepository : public ::IUIDefRepository {
public:
    // UIDefRepository inner types declare
    // clang-format off
    struct DefEntry;
    class UIDefNamespace;
    // clang-format on

    // UIDefRepository inner types define
    using DefEntriesPtr = ::std::shared_ptr<::std::vector<::UIDefRepository::DefEntry>>;

    using ReportsPtr = ::std::shared_ptr<::std::unordered_map<::PackInstanceId, ::PackReport>>;

    using UIDefNamespaceMap = ::std::unordered_map<::std::string, ::UIDefRepository::UIDefNamespace>;

    using VisitNodeFunc = ::std::function<
        ::Json::Value&(::std::string const&, ::std::string const&, ::std::string const&, ::Json::Value&)>;

    struct DefEntry {
    public:
        // member variables
        // NOLINTBEGIN
        int           collectionIndex;
        ::std::string ns;
        ::std::string name;
        ::std::string refNs;
        ::std::string refName;
        ::Json::Value jsonVal;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~DefEntry();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    class UIDefNamespace {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                                      mName;
        ::std::unordered_map<::std::string, ::Json::Value> mDefs;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~UIDefNamespace();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit UIDefNamespace(::std::string const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        UIDefNamespace();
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
    ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager>                   mResourceLoadManager;
    ::std::unordered_map<::std::string, ::UIDefRepository::UIDefNamespace> mDefNamespaces;
    ::Json::Value                                                          mGlobalVariables;
    LL_PLATVAL_SC(::std::shared_timed_mutex, ::std::shared_mutex) mMutex;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual void loadDefsList(
        ::ResourceLocation const&                                                                      defsListFile,
        ::ResourcePackLoader const&                                                                    packLoader,
        ::brstd::move_only_function<void(::std::unordered_map<::PackInstanceId, ::PackReport>&) const> onReportsReady
    ) /*override*/;

    virtual void validateDefEntries(
        ::ResourceLocation const&                                                                      defsListFile,
        ::ResourcePackLoader const&                                                                    packLoader,
        ::brstd::move_only_function<void(::std::unordered_map<::PackInstanceId, ::PackReport>&) const> onReportsReady
    ) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void loadDefsList(
        ::ResourceLocation const&                                                                      defsListFile,
        ::ResourcePackLoader const&                                                                    packLoader,
        ::brstd::move_only_function<void(::std::unordered_map<::PackInstanceId, ::PackReport>&) const> onReportsReady
    ) /*override*/;

    virtual void validateDefEntries(
        ::ResourceLocation const&                                                                      defsListFile,
        ::ResourcePackLoader const&                                                                    packLoader,
        ::brstd::move_only_function<void(::std::unordered_map<::PackInstanceId, ::PackReport>&) const> onReportsReady
    ) const /*override*/;
#endif

    virtual ::Json::Value const& findDef(::std::string const& defNamespace, ::std::string const& defName) const
        /*override*/;

    virtual ::Bedrock::Threading::SharedLock<LL_PLATVAL_SC(::std::shared_timed_mutex, ::std::shared_mutex)>
    acquireSharedLock() const /*override*/;

    virtual void syncUILoad() /*override*/;

    virtual void syncUILoadDefinitions() /*override*/;

    virtual void syncUILoadDefinitionReferences() /*override*/;

    virtual void cancelUIValidation() /*override*/;

    virtual bool isLoadingDone() const /*override*/;

    virtual bool isUILoadingDone() const /*override*/;

    virtual bool isUIValidationDone() const /*override*/;

    virtual void
    forEachControl(::std::function<void(::Json::Value const&, ::std::string const&)> callback) /*override*/;

    virtual ::Json::Value const& getGlobalVariables() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void translateLegacyItemIdsInRepository(::ItemRegistryRef itemRegistry) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void translateLegacyItemIdsInRepository(::ItemRegistryRef const itemRegistry) /*override*/;
#endif

    virtual ~UIDefRepository() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit UIDefRepository(::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager> resourceLoadManager);

#if defined(LL_PLAT_C)
    MCNAPI void _applyGlobalColorFormat();
#endif

    MCNAPI void _collectAllDefEntries(
        ::ResourceLoadType                                                      loadType,
        ::ResourceLocation const&                                               defsListFile,
        ::ResourcePackLoader const&                                             packLoader,
        ::std::shared_ptr<::std::vector<::UIDefRepository::DefEntry>>           allDefEntries,
        ::std::shared_ptr<::std::unordered_map<::PackInstanceId, ::PackReport>> packReports
    ) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UIDefRepository();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _forEachControl(
        ::Json::Value const&                                              value,
        ::std::string const&                                              namePath,
        ::std::function<void(::Json::Value const&, ::std::string const&)> callback
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager> resourceLoadManager);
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
#if defined(LL_PLAT_C)
    MCNAPI void $loadDefsList(
        ::ResourceLocation const&                                                                      defsListFile,
        ::ResourcePackLoader const&                                                                    packLoader,
        ::brstd::move_only_function<void(::std::unordered_map<::PackInstanceId, ::PackReport>&) const> onReportsReady
    );

    MCNAPI void $validateDefEntries(
        ::ResourceLocation const&                                                                      defsListFile,
        ::ResourcePackLoader const&                                                                    packLoader,
        ::brstd::move_only_function<void(::std::unordered_map<::PackInstanceId, ::PackReport>&) const> onReportsReady
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $loadDefsList(
        ::ResourceLocation const&                                                                      defsListFile,
        ::ResourcePackLoader const&                                                                    packLoader,
        ::brstd::move_only_function<void(::std::unordered_map<::PackInstanceId, ::PackReport>&) const> onReportsReady
    );

    MCNAPI void $validateDefEntries(
        ::ResourceLocation const&                                                                      defsListFile,
        ::ResourcePackLoader const&                                                                    packLoader,
        ::brstd::move_only_function<void(::std::unordered_map<::PackInstanceId, ::PackReport>&) const> onReportsReady
    ) const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)::Json::Value const& $findDef(
        ::std::string const& defNamespace,
        ::std::string const& defName
    ) const;

    MCNAPI ::Bedrock::Threading::SharedLock<LL_PLATVAL_SC(::std::shared_timed_mutex, ::std::shared_mutex)>
    $acquireSharedLock() const;

    MCNAPI void $syncUILoad();

    MCNAPI void $syncUILoadDefinitions();

    MCNAPI void $syncUILoadDefinitionReferences();

    MCNAPI void $cancelUIValidation();

    MCNAPI bool $isLoadingDone() const;

    MCNAPI bool $isUILoadingDone() const;

    MCNAPI bool $isUIValidationDone() const;

    MCNAPI void $forEachControl(::std::function<void(::Json::Value const&, ::std::string const&)> callback);

    MCNAPI ::Json::Value const& $getGlobalVariables() const;

#if defined(LL_PLAT_C)
    MCNAPI void $translateLegacyItemIdsInRepository(::ItemRegistryRef itemRegistry);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $translateLegacyItemIdsInRepository(::ItemRegistryRef const itemRegistry);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
