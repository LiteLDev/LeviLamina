#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/managers/ProfileEntryPromptManager.h"
#include "mc/client/gui/screens/models/CharacterSelectorVisibility.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/util/Random.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenController;
class PersonaScreenModel;
class StoreDataDrivenScreenController;
class UIPropertyBag;
struct CharacterSelectorData;
struct LinksToStyle;
#if defined(LL_PLAT_A)
struct ToggleChangeEventData;
#endif
// clang-format on

class CharacterSelectorModel : public ::Bedrock::EnableNonOwnerReferences {
public:
    // CharacterSelectorModel inner types declare
    // clang-format off
    class CharacterSelectorFTUEModel;
    // clang-format on

    // CharacterSelectorModel inner types define
    enum class AppearanceCreationType : int {
        Persona     = 0,
        ClassicSkin = 1,
        Count       = 2,
    };

    class CharacterSelectorFTUEModel {
    public:
        // member variables
        // NOLINTBEGIN
        int mCurrentPage;
        int mSubPage;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~CharacterSelectorFTUEModel();
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI bool nextPage(::Bedrock::NotNullNonOwnerPtr<::MinecraftScreenController> screenController);

        MCNAPI void openCurrentPage(::Bedrock::NotNullNonOwnerPtr<::MinecraftScreenController> screenController) const;

        MCNAPI bool prevPage(::Bedrock::NotNullNonOwnerPtr<::MinecraftScreenController> screenController);
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CharacterSelectorFTUEModel() = default;
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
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

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::MinecraftScreenController> mScreenController;
    ::Bedrock::NotNullNonOwnerPtr<::PersonaScreenModel>        mPersonaScreenModel;
    ::LinksToStyle const&                                      mClassicSkinLinksToStyle;
    ::LinksToStyle const&                                      mPersonaLinksToStyle;
    ::ProfileEntryPromptManager                                mEntryPromptManager;
    ::glm::ivec2                                               mGridParams;
    uint                                                       mPreviewIndex;
    ::Random                                                   mRandom;
    ::CharacterSelectorModel::AppearanceCreationType           mAppearanceCreationType;
    ::CharacterSelectorVisibility                              mCastModalVisibility;
    ::CharacterSelectorModel::CharacterSelectorFTUEModel       mFTUEData;
    ::std::vector<::CharacterSelectorData>                     mSectionContent;
    bool                                                       mHasSeenLatestDefaultCharacterList;
    bool                                                       mSelectedCharacterWasNotReady;
    bool                                                       mFirstLoading;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CharacterSelectorModel() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CharacterSelectorModel(
        ::Bedrock::NotNullNonOwnerPtr<::MinecraftScreenController> screenController,
        ::Bedrock::NotNullNonOwnerPtr<::PersonaScreenModel>        screenModel,
        ::LinksToStyle const&                                      classicSkinLinksToStyle,
        ::LinksToStyle const&                                      personaLinksToStyle
    );

    MCNAPI void _closeCreatePersonaPopup();

    MCNAPI void _loadContentFromSkins();

    MCNAPI void _setUpBeforeCharacterEditorScreen();

    MCNAPI void bindPreviewSkin(::UIPropertyBag& bag);

    MCNAPI void castBack(::StoreDataDrivenScreenController& controller);

    MCNAPI void castLeft(::StoreDataDrivenScreenController& controller);

    MCNAPI void castRight(::StoreDataDrivenScreenController& controller);

#if defined(LL_PLAT_A)
    MCNAPI void castSelect();
#endif

    MCNAPI void closeCharacterSelectModal();

    MCNAPI void closeDialog(::StoreDataDrivenScreenController& controller);

#if defined(LL_PLAT_A)
    MCNAPI void closeEditPersona();

    MCNAPI void createSelectedPersona();
#endif

    MCNAPI ::std::string getAppearanceName() const;

#if defined(LL_PLAT_A)
    MCNAPI ::glm::ivec2 getGridParams() const;

    MCNAPI bool getIsFirstLoading() const;
#endif

    MCNAPI ::std::string getPersonaConfirmText() const;

    MCNAPI ::std::string getPreviewImageFilePath(int index) const;

#if defined(LL_PLAT_A)
    MCNAPI bool getTypeToggleState(int index) const;

    MCNAPI bool isCastCharacterScreenModalOpen() const;

    MCNAPI bool isPreviewVisible(int index) const;

    MCNAPI bool isSectionVisible(int index) const;

    MCNAPI bool isSelectedCharacterReady() const;
#endif

    MCNAPI void launchDifferenceInformationPopup();

#if defined(LL_PLAT_A)
    MCNAPI void loadSkinBasedOnSelection(::UIPropertyBag const& bag);
#endif

    MCNAPI void openCharacterSelectModal(::CharacterSelectorVisibility previewMode);

    MCNAPI void openDefaultSelector(::StoreDataDrivenScreenController& controller);

    MCNAPI void tick(::ui::DirtyFlag& dirtyFlags);

#if defined(LL_PLAT_A)
    MCNAPI bool toggleCreatePersonaChoice(::ToggleChangeEventData const& toggleData);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CharacterSelectorModel& operator=(CharacterSelectorModel const&);
    CharacterSelectorModel();
    CharacterSelectorModel(CharacterSelectorModel const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void closeDifferencesDialog(::StoreDataDrivenScreenController& controller);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::MinecraftScreenController> screenController,
        ::Bedrock::NotNullNonOwnerPtr<::PersonaScreenModel>        screenModel,
        ::LinksToStyle const&                                      classicSkinLinksToStyle,
        ::LinksToStyle const&                                      personaLinksToStyle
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
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
