#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/models/MainMenuScreenModel.h"
#include "mc/client/gui/screens/models/PersonaScreenModelCommon.h"
#include "mc/client/gui/screens/models/persona/SizeSectionModel.h"
#include "mc/client/persona/SkinHandle.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/shared_types/persona/PieceSide.h"
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/persona/PieceType.h"
#endif
#include "mc/world/actor/player/persona/ProfileType.h"

// auto generated forward declare list
// clang-format off
class AchievementData;
#if defined(LL_PLAT_A)
class DlcBatchCacheModel;
#endif
class IStoreCatalogItem;
class PersonaAppearance;
class SkinPackCollectionModel;
class SkinPackModel;
namespace Social::eventData { class PersonaOfferClickedData; }
#if defined(LL_PLAT_A)
namespace mce { class UUID; }
#endif
namespace persona { class PieceOfferWrapper; }
namespace persona { class Profile; }
namespace persona { struct PersonaCharacterHandle; }
struct LinksToStyle;
struct MinecraftScreenModelContext;
// clang-format on

class PersonaScreenModel : public ::MainMenuScreenModel,
                           public ::PersonaScreenModelCommon,
                           public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    float const                                                     DEFAULT_PAPERDOLL_ROTATION;
    float const                                                     PAPERDOLL_BACK_ROTATION;
    ::persona::SizeSectionModel                                     mSizeSectionModel;
    ::SkinHandle                                                    mSelectedSkinHandle;
    ::SharedTypes::persona::PieceSide                               mCurrentPieceSide;
    int                                                             mSelectedSkinPackCollectorIndex;
    int                                                             mSelectedSkinPackModelIndex;
    int                                                             mSelectedSkinIndex;
    ::std::vector<::std::shared_ptr<::SkinPackCollectionModel>>     mSkinPackCollectors;
    ::std::unique_ptr<::Social::eventData::PersonaOfferClickedData> mOfferClickedData;
    int64                                                           mNextPossibleEventClickedTime;
    ::std::shared_ptr<::SkinPackModel>                              mInvalidSkinPackModel;
    ::std::unique_ptr<::SkinPackCollectionModel>                    mInvalidSkinPackCollectionModel;
    ::std::shared_ptr<::SkinPackCollectionModel>                    mClassicOwnedSkinPackCollection;
    ::std::shared_ptr<::SkinPackCollectionModel>                    mClassicPurchasableSkinPackCollection;
    ::std::shared_ptr<::SkinPackCollectionModel>                    mClassicRealmsPlusSkinPackCollection;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(136, 128)>                mPersonaDownloadManager;
    ::std::shared_ptr<bool>                                         mExistanceTracker;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PersonaScreenModel() /*override*/;

    virtual void update(::ui::DirtyFlag& dirtyFlags) /*override*/;

    virtual ::SkinHandle const& getSelectedSkinHandle() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit PersonaScreenModel(::MinecraftScreenModelContext context);

#if defined(LL_PLAT_C)
    MCNAPI void _initializeSkinPackCollectors();
#endif

    MCNAPI bool _playerHasContentSubscription() const;

#if defined(LL_PLAT_A)
    MCNAPI ::SkinHandle addCustomSkin(::SkinHandle const& skinHandle);

    MCNAPI bool areSkinPackModelsReady() const;
#endif

    MCNAPI bool checkPersonaServiceSavedToCacheFlag();

    MCNAPI void clearPersonaServiceSavedToCacheFlag();

    MCNAPI bool collectPersonaOffer(
        ::persona::PieceOfferWrapper const& pieceOffer,
        ::std::function<void(bool)>         onOfferCollectedCallback,
        bool                                exclusiveDownload
    );

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::DlcBatchCacheModel> createDlcBatchCacheModel() const;
#endif

    MCNAPI void
    cycleCurrentPieceSide(::IStoreCatalogItem const& pieceOffer, ::SharedTypes::persona::PieceSide direction);

    MCNAPI ::std::string getAchievementOfferLockStateTexture(::persona::PieceOfferWrapper const& pieceOffer) const;

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::persona::PieceSide const& getCurrentPieceSide() const;
#endif

    MCNAPI ::AchievementData const& getOfferAchievement(::persona::PieceOfferWrapper const& offer) const;

    MCNAPI ::std::shared_ptr<::persona::Profile> getPersonaProfileForActiveClient(::persona::ProfileType type);

    MCNAPI ::std::string const getPrimaryUserTitleAccountPlayFabId();

#if defined(LL_PLAT_A)
    MCNAPI bool isAchievementOfferNotOwned(::persona::PieceOfferWrapper const& offer) const;

    MCNAPI bool isArmOrLegEquippedOnSelectedSide(
        ::SharedTypes::persona::PieceType const& pieceType,
        ::std::string const&                     pieceId
    ) const;
#endif

    MCNAPI bool isArmOrLegTypeAndEquipped(::persona::PieceOfferWrapper const& activeOffer) const;

    MCNAPI bool isCustomSkin(::SkinHandle const& handle) const;

    MCNAPI bool isOfferAchievementUnlocked(::persona::PieceOfferWrapper const& offer) const;

#if defined(LL_PLAT_C)
    MCNAPI bool
    isPersonaEquipButtonVisible(::persona::PieceOfferWrapper const& activeOffer, bool isCoinPurchasVisible) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool
    isPersonaEquipButtonVisible(::persona::PieceOfferWrapper const& activeOffer, bool const isCoinPurchasVisible) const;
#endif

    MCNAPI bool isPieceEquipped(::std::string const& pieceId) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isPieceLoaded(::mce::UUID const& pieceId) const;

    MCNAPI bool isPieceOfferLoading(::persona::PieceOfferWrapper const& offer) const;

    MCNAPI bool isPiecePreviewed(::std::string const& pieceId) const;

    MCNAPI bool isRealmsPlusBannerVisible(::persona::PieceOfferWrapper const& activeOffer) const;
#endif

    MCNAPI bool isRealmsRedeemButtonVisible(::persona::PieceOfferWrapper const& activeOffer) const;

    MCNAPI bool isRealmsSubscriptionButtonVisible(::persona::PieceOfferWrapper const& activeOffer) const;

    MCNAPI bool isSkinOwned(::SkinPackModel const& skinPack, ::SkinHandle const& handle) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isSkinRestricted(::SkinPackModel const& skinPack) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI void newCharacter(::LinksToStyle const& linkTo, uint defaultAppearanceIndex);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void newCharacter(::LinksToStyle const& linkTo, uint const defaultAppearanceIndex);
#endif

    MCNAPI void sendCurrentPersonaSkinIfNeeded(::PersonaAppearance const& initialAppearance, bool inGame);

    MCNAPI void setSelectedSkinHandle(::SkinHandle newSelectedSkinHandle);

    MCNAPI bool setUseClassicSkinOnPersona(::persona::PersonaCharacterHandle const& handle, bool usage);

    MCNAPI void showProfileSettingsScreen();

    MCNAPI void syncSelectedSkinHandle();

#if defined(LL_PLAT_A)
    MCNAPI void updateOfferClickedData(::Social::eventData::PersonaOfferClickedData&& offerClickedData);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PersonaScreenModel();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::MinecraftScreenModelContext context);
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
    MCNAPI void $update(::ui::DirtyFlag& dirtyFlags);

    MCNAPI ::SkinHandle const& $getSelectedSkinHandle() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();

    MCNAPI static void** $vftableForIDlcBatcher();

    MCNAPI static void** $vftableForIMainMenuScreenModel();

    MCNAPI static void** $vftableForPersonaScreenModelCommon();
#endif
    // NOLINTEND
};
