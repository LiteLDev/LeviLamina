#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/network/realms/GenericStatus.h"
#include "mc/client/realms/RealmsWorldPackEditor.h"
#include "mc/client/services/download/IMarketplacePackDownloader.h"
#include "mc/client/world/PackActionError.h"
#include "mc/client/world/PendingPackAction.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class ContentItemCollection;
class ProfanityContext;
namespace OreUI { class IResourceAllowList; }
namespace World { struct PackDetails; }
// clang-format on

namespace OreUI {

class RealmsWorldPackEditorQueriesFacet
: public ::OreUI::FacetBase_DEPRECATED<::OreUI::RealmsWorldPackEditorQueriesFacet> {
public:
    // member variables
    // NOLINTBEGIN
    bool                                                           mIsDirty;
    ::Bedrock::NotNullNonOwnerPtr<::Realms::RealmsWorldPackEditor> mRealmsWorldPackEditor;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>     mResourceAllowList;
    ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext>              mProfanityContext;
    ::Bedrock::PubSub::Subscription                                mCollectionDirtySub;
    ::Bedrock::PubSub::Subscription                                mRealmsWorldPackEditorFetchStatusSub;
    ::ll::UntypedStorage<4, 12>                                    mRealmsWorldPackEditorFetchStatus;
    ::Bedrock::PubSub::Subscription                                mRealmsWorldPackEditorSaveStatusSub;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(80, 88)>                 mRealmsWorldPackEditorSaveStatus;
    ::Bedrock::PubSub::Subscription                                mRealmsWorldPackEditorPackContentChangedSub;
    bool                                                           mIsPackContentChanged;
    ::std::vector<::World::PackDetails>                            mSelectedResourcePackDetails;
    ::std::vector<::World::PackDetails>                            mAvailableResourcePackDetails;
    ::std::vector<::World::PackDetails>                            mMarketplacePassResourcePackDetails;
    ::std::vector<::World::PackDetails>                            mSelectedBehaviorPackDetails;
    ::std::vector<::World::PackDetails>                            mAvailableBehaviorPackDetails;
    ::std::vector<::World::PackDetails>                            mMarketplacePassBehaviorPackDetails;
    ::std::vector<::World::PackDetails>                            mGlobalResourcePackDetails;
    ::Bedrock::PubSub::Subscription                                mPackApplicationErrorSub;
    ::std::optional<::World::PackActionError>                      mPackApplicationError;
    ::Bedrock::PubSub::Subscription                                mPendingPackActionSub;
    ::std::optional<::World::PendingPackAction>                    mPendingPackAction;
    ::Bedrock::PubSub::Subscription                                mChangePackPriorityErrorSub;
    ::std::optional<::World::PackActionError>                      mChangePackPriorityError;
    ::Bedrock::PubSub::Subscription                                mMarketplacePackDownloadStatusSub;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(56, 64)>                 mMarketplacePackDownloadStatus;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmsWorldPackEditorQueriesFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RealmsWorldPackEditorQueriesFacet(
        ::Bedrock::NotNullNonOwnerPtr<::Realms::RealmsWorldPackEditor> realmsWorldPackEditor,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>     resourceAllowList,
        ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext>              profanityContext
    );

    MCNAPI ::std::vector<::World::PackDetails>
    _collectionToDetails(::std::shared_ptr<::ContentItemCollection> collection);

    MCNAPI void _regeneratePackDetails();

    MCNAPI ::std::vector<::World::PackDetails> const& getAvailableBehaviorPacks() const;

    MCNAPI ::std::vector<::World::PackDetails> const& getAvailableResourcePacks() const;

    MCNAPI ::std::optional<::World::PackActionError> const& getChangePackPriorityError() const;

    MCNAPI ::std::vector<::World::PackDetails> const& getGlobalResourcePacks() const;

    MCNAPI bool getIsPackEditorContentChanged() const;

    MCNAPI ::std::optional<::IMarketplacePackDownloader::MarketplacePackDownloadStatus> const&
    getMarketplacePackDownloadStatus();

    MCNAPI ::std::vector<::World::PackDetails> const& getMarketplacePassBehaviorPacks() const;

    MCNAPI ::std::vector<::World::PackDetails> const& getMarketplacePassResourcePacks() const;

    MCNAPI ::std::optional<::World::PackActionError> const& getPackApplicationError() const;

    MCNAPI ::std::optional<::std::string> const& getPackEditorFailedUploadPackName() const;

    MCNAPI ::std::optional<::Realms::GenericStatus> getPackEditorFetchError() const;

    MCNAPI ::Realms::RealmsWorldPackEditor::ProcessState getPackEditorFetchState() const;

    MCNAPI ::std::optional<::Realms::GenericStatus> const& getPackEditorSaveError() const;

    MCNAPI ::Realms::RealmsWorldPackEditor::ProcessState getPackEditorSaveState() const;

    MCNAPI ::std::optional<::std::vector<::Realms::RealmsWorldPackEditor::PackProfanityInfo>> const&
    getPackProfanityInfo() const;

    MCNAPI ::std::optional<::World::PendingPackAction> const& getPendingPackAction() const;

    MCNAPI ::std::vector<::World::PackDetails> const& getSelectedBehaviorPacks() const;

    MCNAPI ::std::vector<::World::PackDetails> const& getSelectedResourcePacks() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsWorldPackEditorQueriesFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[37]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::Realms::RealmsWorldPackEditor> realmsWorldPackEditor,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>     resourceAllowList,
        ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext>              profanityContext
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
