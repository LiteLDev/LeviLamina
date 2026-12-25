#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/ContentSourceType.h"
#include "mc/client/gui/screens/models/PackManagerContentSource.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IContentSourceRepository;
class IEntitlementManager;
class IUIDefRepository;
class ResourcePackManager;
struct ContentItem;
struct PackContentItem;
struct PackInstanceId;
struct PackManagerContentSourceArgs;
// clang-format on

struct PackManagerContentSourceImpl : public ::PackManagerContentSource {
public:
    // PackManagerContentSourceImpl inner types define
#if defined(LL_PLAT_C)
    using ConstPackContentItemPtr = ::std::shared_ptr<::PackContentItem const>;
#endif

    using PackContentItemPtr = ::std::shared_ptr<::PackContentItem>;

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::IContentSourceRepository> mContentSourceRepository;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PackManagerContentSourceImpl() /*override*/;

    virtual void save() /*override*/;

    virtual void saveAllPacks() /*override*/;

    virtual void deleteContentFiles(::std::vector<::std::shared_ptr<::ContentItem const>> const& items) /*override*/;

    virtual void postDeleteContent(::std::vector<::std::shared_ptr<::ContentItem const>> const& items) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PackManagerContentSourceImpl(
        ::ContentSourceType                                       sourceType,
        ::PackManagerContentSourceArgs&&                          args,
        ::Bedrock::NotNullNonOwnerPtr<::IContentSourceRepository> contentSourceRepository
    );

    MCNAPI ::std::vector<::std::shared_ptr<::PackContentItem>> _getAllSelectedItems() const;

#if defined(LL_PLAT_C)
    MCNAPI void _save(bool shouldSaveAll);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _save(bool const shouldSaveAll);
#endif

    MCNAPI void getSortedSelectedContent(
        ::std::vector<::PackInstanceId>&                     modelManagerIdentities,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager> entitlementManager
    );

    MCNAPI void
    repopulateReports(::Bedrock::NotNullNonOwnerPtr<::IUIDefRepository> uiDefRepo, ::ResourcePackManager& packManager);

    MCNAPI void resetCache();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackManagerContentSourceImpl();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ContentSourceType                                       sourceType,
        ::PackManagerContentSourceArgs&&                          args,
        ::Bedrock::NotNullNonOwnerPtr<::IContentSourceRepository> contentSourceRepository
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $save();

    MCNAPI void $saveAllPacks();

    MCNAPI void $deleteContentFiles(::std::vector<::std::shared_ptr<::ContentItem const>> const& items);

    MCNAPI void $postDeleteContent(::std::vector<::std::shared_ptr<::ContentItem const>> const& items);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
