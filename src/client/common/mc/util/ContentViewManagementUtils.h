#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/PackListType.h"
#include "mc/client/services/content/PrepareDownloadResult.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ContentIdentity;
class ContentTierInfo;
class IDlcBatcher;
class IEntitlementManager;
class IResourcePackRepository;
class PackManifest;
struct DlcValidationState;
struct MoveResourcePackResult;
struct PackContentItem;
struct PackIdVersion;
// clang-format on

namespace ContentViewManagementUtils {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::MoveResourcePackResult canMoveResource(
    ::std::shared_ptr<::PackContentItem const> const&          packItem,
    ::std::vector<::std::shared_ptr<::PackContentItem const>>& contentToMove,
    ::PackListType                                             toPackList,
    ::ContentTierInfo                                          contentTierInfo,
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>       entitlementManager,
    ::std::vector<::PackIdVersion> const&                      initialSelectedPacks,
    bool                                                       isEditorModeEnabled,
    bool                                                       forceMove
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::MoveResourcePackResult canMoveResource(
    ::std::shared_ptr<::PackContentItem const> const&          packItem,
    ::std::vector<::std::shared_ptr<::PackContentItem const>>& contentToMove,
    ::PackListType const                                       toPackList,
    ::ContentTierInfo const                                    contentTierInfo,
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager> const entitlementManager,
    ::std::vector<::PackIdVersion> const&                      initialSelectedPacks,
    bool const                                                 isEditorModeEnabled,
    bool const                                                 forceMove
);
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::string getContentTitle(::std::shared_ptr<::DlcValidationState> dlcState, bool insertColorCodes);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::string getContentTitle(::std::shared_ptr<::DlcValidationState> const dlcState, bool insertColorCodes);
#endif

MCNAPI ::std::string
getFileSizeDialogBody(::std::string const& locStringId, ::std::string const& title, bool insertColorCodes);

MCNAPI ::std::string getFileSizeDialogTitle(::std::string const& locStringId, uint64 fileSizeBytes);

MCNAPI bool isPremiumLocked(
    ::PackManifest const&                                manifest,
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager> entitlementManager
);

MCNAPI bool isPremiumOwnedMissing(
    ::IResourcePackRepository&                           resourcePackRepository,
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager> entitlementManager,
    ::PackIdVersion const&                               packId,
    ::ContentIdentity const&                             contentIdentity
);

#if defined(LL_PLAT_C)
MCNAPI bool
isRealmsPlus(::PackManifest const& manifest, ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager> entitlementManager);
#endif

MCNAPI ::PrepareDownloadResult
prepareForDownload(::DlcValidationState& dlcState, ::IDlcBatcher& dlcBatcher, uint64& dlcSize);

#if defined(LL_PLAT_A)
MCNAPI bool isEditorPack(::PackContentItem const& pack);
#endif
// NOLINTEND

} // namespace ContentViewManagementUtils
