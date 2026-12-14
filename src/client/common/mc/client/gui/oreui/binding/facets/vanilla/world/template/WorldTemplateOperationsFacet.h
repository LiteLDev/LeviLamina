#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/FacetTaskState.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/world/template/DownloadWorldTemplateStatus.h"
#include "mc/client/gui/oreui/interface/IFacet.h"
#include "mc/client/resources/ImportFailure.h"
#include "mc/client/world/DownloadWorldTemplateError.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace World { class DownloadableTemplateManagerBase; }
namespace World { class MarketplacePassWorldTemplateManager; }
namespace World { class OwnedWorldTemplateManager; }
// clang-format on

namespace OreUI {

class WorldTemplateOperationsFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::WorldTemplateOperationsFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::World::DownloadableTemplateManagerBase>     mActiveManagerForDownloads;
    bool                                                                        mIsDirty;
    ::std::shared_ptr<bool>                                                     mExistenceTracker;
    ::std::string                                                               mActiveDownloadTemplateId;
    ::std::string                                                               mDownloadProgressBytes;
    ::std::string                                                               mDownloadTotalBytes;
    float                                                                       mDownloadProgressPercent;
    ::std::optional<::OreUI::DownloadWorldTemplateStatus>                       mDownloadStatus;
    ::ll::UntypedStorage<4, 16>                                                 mDownloadTask;
    ::ll::UntypedStorage<4, 16>                                                 mImportTask;
    ::std::string                                                               mImportedPackName;
    ::Bedrock::NotNullNonOwnerPtr<::World::OwnedWorldTemplateManager>           mOwnedWorldTemplateManager;
    ::Bedrock::NotNullNonOwnerPtr<::World::MarketplacePassWorldTemplateManager> mMarketplacePassWorldTemplateManager;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool update() /*override*/;

    virtual ~WorldTemplateOperationsFacet() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WorldTemplateOperationsFacet(
        ::Bedrock::NotNullNonOwnerPtr<::World::OwnedWorldTemplateManager>           ownedWorldTemplateManager,
        ::Bedrock::NotNullNonOwnerPtr<::World::MarketplacePassWorldTemplateManager> marketplacePassWorldTemplateManager
    );

#if defined(LL_PLAT_A)
    MCNAPI void _beginTemplateDownload();
#endif

    MCNAPI void _updateDownloadProgress();

    MCNAPI bool canDownloadBeCancelled();

    MCNAPI void cancelDownload();

    MCNAPI ::std::optional<::World::DownloadWorldTemplateError> downloadWorldTemplate(::std::string const& templateId);

    MCNAPI ::std::string const& getDownloadTotalBytes();

    MCNAPI ::std::string const& getDownloadingProgressBytes();

    MCNAPI float getDownloadingProgressPercent();

    MCNAPI ::std::optional<::OreUI::DownloadWorldTemplateStatus> const& getDownloadingStatus();

    MCNAPI ::std::optional<::World::DownloadWorldTemplateError> const& getDownloadingTaskResult();

    MCNAPI ::OreUI::FacetTaskState getDownloadingTaskState();

    MCNAPI ::std::string const& getImportedPackName();

    MCNAPI ::std::optional<::ImportFailure> const& getImportingTaskResult();

    MCNAPI ::OreUI::FacetTaskState getImportingTaskState();

    MCNAPI bool getIsTemplateScreenAvailable() const;

    MCNAPI void importWorldTemplate();

    MCNAPI void resetDownloadTask();

    MCNAPI void resetImportTask();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldTemplateOperationsFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[32]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::World::OwnedWorldTemplateManager>           ownedWorldTemplateManager,
        ::Bedrock::NotNullNonOwnerPtr<::World::MarketplacePassWorldTemplateManager> marketplacePassWorldTemplateManager
    );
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
    MCNAPI bool $update();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
