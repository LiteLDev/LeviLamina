#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/ContentType.h"
#include "mc/client/gui/screens/models/PackListType.h"
#include "mc/client/world/PackActionError.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/platform/brstd/move_only_function.h"
#include "mc/resources/PackScope.h"

// auto generated forward declare list
// clang-format off
class ContentItemCollection;
class ContentTierInfo;
class IEntitlementManager;
class IVersionedContentItemCollection;
class MutableContentItemCollection;
namespace ContentItemCollectionViewUtils { struct SelectedReloadProps; }
struct ContentItem;
struct MoveResourcePackResult;
struct PackContentItem;
struct PackIdVersion;
// clang-format on

namespace ContentItemCollectionViewUtils {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::shared_ptr<::ContentItemCollection> _getContentView(
    ::std::shared_ptr<::IVersionedContentItemCollection const> const& viewSource,
    ::brstd::move_only_function<bool(::ContentItem const&)>           filter,
    ::brstd::move_only_function<void(::ContentItemCollection&)>       reload,
    bool (*sort)(::ContentItem const&, ::ContentItem const&)
);

MCNAPI bool _positionSort(::ContentItem const& lhs, ::ContentItem const& rhs);
#endif

MCNAPI ::std::optional<::World::PackActionError> changePackPriority(
    ::std::shared_ptr<::MutableContentItemCollection> const& contentCollection,
    ::std::string const&                                     targetPackIdVersion,
    ::ContentType                                            packType,
    int                                                      fromPosition,
    int                                                      toPosition
);

MCNAPI ::std::shared_ptr<::ContentItemCollection> createAvailableContentItemCollection(
    ::std::shared_ptr<::IVersionedContentItemCollection const> const& viewSource,
    ::ContentType                                                     contentType,
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>              entitlementManager,
    ::PackScope                                                       packScope,
    bool                                                              isEditorModeEnabled
);

MCNAPI ::std::shared_ptr<::ContentItemCollection> createRealmsContentItemCollection(
    ::std::shared_ptr<::IVersionedContentItemCollection const> const& viewSource,
    ::ContentType                                                     contentType,
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>              entitlementManager,
    ::PackScope                                                       packScope,
    bool                                                              isEditorModeEnabled
);

MCNAPI ::std::shared_ptr<::ContentItemCollection> createSelectedContentItemCollection(
    ::std::shared_ptr<::IVersionedContentItemCollection const> const&      viewSource,
    ::ContentType                                                          contentType,
    ::PackScope                                                            packScope,
    ::std::weak_ptr<::ContentItemCollectionViewUtils::SelectedReloadProps> selectedReloadProps
);

MCNAPI ::std::shared_ptr<::PackContentItem const> getPackContentItemFromPackIdVersion(
    ::std::string const&                                     packIdVersion,
    ::std::shared_ptr<::MutableContentItemCollection> const& contentCollection
);

MCNAPI ::std::vector<::gsl::not_null<::std::shared_ptr<::PackContentItem const>>> getSelectedContentList(
    ::std::shared_ptr<::MutableContentItemCollection> const& contentCollection,
    ::ContentType                                            packType
);

#if defined(LL_PLAT_C)
MCNAPI ::MoveResourcePackResult moveResource(
    ::std::string const&                                     packIdVersion,
    ::std::shared_ptr<::MutableContentItemCollection> const& contentCollection,
    ::PackListType                                           targetPackListType,
    ::ContentTierInfo                                        contentTierInfo,
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>     entitlementManager,
    ::std::vector<::PackIdVersion> const&                    initialSelectedPacks,
    bool                                                     isEditorModeEnabled,
    bool                                                     forceMove
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::MoveResourcePackResult moveResource(
    ::std::string const&                                       packIdVersion,
    ::std::shared_ptr<::MutableContentItemCollection> const&   contentCollection,
    ::PackListType const                                       targetPackListType,
    ::ContentTierInfo const                                    contentTierInfo,
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager> const entitlementManager,
    ::std::vector<::PackIdVersion> const&                      initialSelectedPacks,
    bool const                                                 isEditorModeEnabled,
    bool const                                                 forceMove
);

MCNAPI ::std::shared_ptr<::ContentItemCollection> _getContentView(
    ::std::shared_ptr<::IVersionedContentItemCollection const> const& viewSource,
    ::brstd::move_only_function<bool(::ContentItem const&)>           filter,
    ::brstd::move_only_function<void(::ContentItemCollection&)>       reload,
    bool (*sort)(::ContentItem const&, ::ContentItem const&)
);

MCNAPI bool _positionSort(::ContentItem const& lhs, ::ContentItem const& rhs);

MCNAPI ::std::shared_ptr<::ContentItemCollection> createGlobalContentItemCollection(
    ::std::shared_ptr<::IVersionedContentItemCollection const> const& viewSource,
    ::ContentType                                                     contentType,
    bool                                                              isEditorModeEnabled
);
#endif
// NOLINTEND

} // namespace ContentItemCollectionViewUtils
