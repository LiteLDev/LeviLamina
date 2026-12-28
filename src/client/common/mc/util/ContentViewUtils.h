#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/ContentType.h"
#include "mc/client/gui/screens/models/PackListType.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/resources/PackScope.h"

// auto generated forward declare list
// clang-format off
class ContentTierInfo;
class ContentView;
class IContentManager;
class IContentManagerContext;
class IEntitlementManager;
struct MoveResourcePackResult;
struct PackContentItem;
struct PackIdVersion;
// clang-format on

namespace ContentViewUtils {

// functions
// NOLINTBEGIN
MCNAPI ::ContentView* availableContentView(
    ::IContentManagerContext&                            contentManagerContext,
    ::ContentType                                        type,
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager> entitlementManager,
    ::PackScope                                          packScope,
    bool                                                 isEditorModeEnabled
);

MCNAPI void finalizeMoveResource(
    ::std::vector<::std::shared_ptr<::PackContentItem const>> const& contentToMove,
    ::ContentView*                                                   selectedContentView,
    ::IContentManager&                                               contentManager,
    ::ContentTierInfo const&                                         contentTierInfo,
    ::PackListType                                                   toPackList
);

MCNAPI ::MoveResourcePackResult moveResource(
    ::std::shared_ptr<::PackContentItem> const&          item,
    ::ContentView*                                       selectedContentView,
    ::IContentManager&                                   contentManager,
    ::PackListType                                       fromPackList,
    ::ContentTierInfo                                    contentTierInfo,
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager> entitlementManager,
    ::std::vector<::PackIdVersion> const&                initialSelectedPacks,
    bool                                                 isEditorModeEnabled,
    bool                                                 forceMove
);

MCNAPI ::ContentView* realmsContentView(
    ::IContentManagerContext&                            contentManagerContext,
    ::ContentType                                        type,
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager> entitlementManager,
    ::PackScope                                          packScope,
    bool                                                 isEditorModeEnabled
);

MCNAPI ::ContentView* unownedContentView(
    ::IContentManagerContext&                            contentManagerContext,
    ::ContentType                                        type,
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager> entitlementManager,
    bool                                                 isEditorModeEnabled
);

#if defined(LL_PLAT_A)
MCNAPI ::ContentView*
globalContentView(::IContentManagerContext& contentManagerContext, ::ContentType type, bool isEditorModeEnabled);

MCNAPI ::ContentView* selectedContentView(
    ::IContentManagerContext&       contentManagerContext,
    ::ContentType                   type,
    ::PackScope                     packScope,
    bool&                           repopulateReports,
    bool&                           selectedContentUpdated,
    bool&                           getInitialSelectedPacks,
    ::std::vector<::PackIdVersion>& initialSelectedPacks
);
#endif
// NOLINTEND

} // namespace ContentViewUtils
