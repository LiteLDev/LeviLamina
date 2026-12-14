#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#if defined(LL_PLAT_A)
#include "mc/client/input/ButtonIndiciesEnum.h"
#endif
#include "mc/platform/UUID.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenController;
class MinecraftScreenModel;
class PersonaScreenModel;
class PersonaScreenModelCommon;
// clang-format on

class EmoteWheelCommonModel {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::PersonaScreenModelCommon> mPersonaModel;
    ::std::shared_ptr<::MinecraftScreenModel>     mScreenModel;
    ::std::function<void(int)>                    mOnButtonClick;
    ::ui::DirtyFlag                               mDirtyFlag;
    int                                           mHoverSlotIndex;
    ::std::optional<::mce::UUID>                  mHoveredEmote;
    int                                           mHoverIndex;
    int                                           mPreviousSelectedSlotIndex;
    bool                                          mIsUsingAnalogToHover;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    EmoteWheelCommonModel(::MinecraftScreenController& screen, ::std::shared_ptr<::PersonaScreenModel> personaModel);

    MCNAPI EmoteWheelCommonModel(
        ::MinecraftScreenController&                  screen,
        ::std::shared_ptr<::PersonaScreenModelCommon> personaModel,
        ::std::shared_ptr<::MinecraftScreenModel>     screenModel
    );

    MCNAPI ~EmoteWheelCommonModel();

    MCNAPI ::std::string _constructHoveredButtonMessage(
        bool                 slotSet,
        int                  slotIndex,
        int                  screenButtonCount,
        ::std::string const& emoteName
    ) const;

    MCNAPI void _fetchEmoteCatalogOffers();

    MCNAPI void _registerBindings(::MinecraftScreenController& mScreen);

#if defined(LL_PLAT_A)
    MCNAPI void _registerEvents(::MinecraftScreenController& mScreen);
#endif

    MCNAPI void _setHoverIndex(int hoverIndex);

#if defined(LL_PLAT_A)
    MCNAPI void clearHover();

    MCNAPI int getEmoteWheelIndexAsUserFacingValue(::ButtonIndiciesEnum const& buttonIndex) const;

    MCNAPI int getInvalidEmoteIndex() const;
#endif

    MCNAPI void setOnEmoteSlotSelected(::std::function<void(int)> callback);

#if defined(LL_PLAT_A)
    MCNAPI void update(::ui::DirtyFlag& dirtyFlags);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EmoteWheelCommonModel();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::MinecraftScreenController& screen, ::std::shared_ptr<::PersonaScreenModel> personaModel);

    MCNAPI void* $constructor(
        ::MinecraftScreenController&                  screen,
        ::std::shared_ptr<::PersonaScreenModelCommon> personaModel,
        ::std::shared_ptr<::MinecraftScreenModel>     screenModel
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
