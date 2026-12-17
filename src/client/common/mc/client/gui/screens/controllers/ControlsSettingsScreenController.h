#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/ViewRequest.h"
#include "mc/client/gui/screens/controllers/SettingsScreenControllerBase.h"
#include "mc/client/input/KeyboardType.h"
#include "mc/deps/input/InputBindingMode.h"
#include "mc/deps/input/InputMode.h"
#include "mc/options/option_types/OptionID.h"

// auto generated forward declare list
// clang-format off
class GamePadRemappingLayout;
class KeyboardRemappingLayout;
class MainMenuScreenModel;
class RemappingLayout;
struct RawInputScreenEventData;
// clang-format on

class ControlsSettingsScreenController : public ::SettingsScreenControllerBase {
public:
    // ControlsSettingsScreenController inner types declare
    // clang-format off
    struct BindingInfo;
    struct KeyboardLayoutInfo;
    // clang-format on

    // ControlsSettingsScreenController inner types define
    struct BindingInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string      mAction;
        ::std::string      mIcon;
        ::std::vector<int> mKeys;
        bool               mActive;
        int                mLayoutIndex;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI BindingInfo(::ControlsSettingsScreenController::BindingInfo const&);

        MCNAPI ~BindingInfo();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        BindingInfo& operator=(BindingInfo const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::ControlsSettingsScreenController::BindingInfo const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct KeyboardLayoutInfo {
    public:
        // KeyboardLayoutInfo inner types declare
        // clang-format off
        struct BindingInfoCollection;
        // clang-format on

        // KeyboardLayoutInfo inner types define
        struct BindingInfoCollection {
        public:
            // member variables
            // NOLINTBEGIN
            ::std::vector<::ControlsSettingsScreenController::BindingInfo> mBindings;
            ::std::string                                                  mGridDimensionName;
            ::std::string                                                  mCollectionName;
            // NOLINTEND

        public:
            // member functions
            // NOLINTBEGIN
#if defined(LL_PLAT_A)
            MCNAPI ~BindingInfoCollection();
#endif
            // NOLINTEND

        public:
            // destructor thunk
            // NOLINTBEGIN
#if defined(LL_PLAT_A)
            MCNAPI void $destructor();
#endif
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::KeyboardType const                                                          mType;
        ::KeyboardRemappingLayout&                                                    mLayout;
        ::ControlsSettingsScreenController::KeyboardLayoutInfo::BindingInfoCollection mNormalBinds;
        ::ControlsSettingsScreenController::KeyboardLayoutInfo::BindingInfoCollection mChordBinds;
        ::ControlsSettingsScreenController::KeyboardLayoutInfo::BindingInfoCollection mCommandMacroBinds;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~KeyboardLayoutInfo();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        KeyboardLayoutInfo(::KeyboardType, ::KeyboardRemappingLayout&, ::std::string, ::std::string, ::std::string);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        KeyboardLayoutInfo& operator=(KeyboardLayoutInfo const&);
        KeyboardLayoutInfo();
#endif

#if defined(LL_PLAT_A)
        KeyboardLayoutInfo& operator=(KeyboardLayoutInfo const&);
        KeyboardLayoutInfo();
        KeyboardLayoutInfo(KeyboardLayoutInfo const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::GamePadRemappingLayout&                                             mGamepadLayout;
    ::std::vector<::ControlsSettingsScreenController::BindingInfo>        mGamepadBindings;
    ::KeyboardType                                                        mCurrentKeyboardType;
    ::std::vector<::ControlsSettingsScreenController::KeyboardLayoutInfo> mKeyboardLayoutInformation;
    int                                                                   mSelectedIndex;
    ::InputBindingMode                                                    mActiveBindingMode;
    ::std::vector<::std::string> const&                                   mDisabledInputMappings;
    bool                                                                  mCustomizeControlsDisableHover;
    ::std::array<::std::string, 10>                                       mCommandMacroCommands;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ControlsSettingsScreenController() /*override*/;

    virtual void _registerControllerCallbacks();

    virtual void onTerminate() /*override*/;

    virtual bool canExit() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ControlsSettingsScreenController(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::std::vector<::std::string> const&      disabledInputMappings
    );

    MCNAPI bool _commandMacrosAllowed() const;

    MCNAPI void _generateBindingInfo(
        ::std::vector<::ControlsSettingsScreenController::BindingInfo>& bindings,
        ::RemappingLayout&                                              layout,
        uint                                                            layoutStartIndex
    );

    MCNAPI void _generateKeyboardBindingInfo(
        ::ControlsSettingsScreenController::KeyboardLayoutInfo& keyboardInfo,
        uint                                                    layoutStartIndex
    );

    MCNAPI ::std::string _getBindingText(
        ::std::vector<::ControlsSettingsScreenController::BindingInfo>& bindings,
        int                                                             collectionIndex,
        ::RemappingLayout&                                              layout
    );

#if defined(LL_PLAT_C)
    MCNAPI ::std::string _getIconSprite(
        ::std::vector<::ControlsSettingsScreenController::BindingInfo>& bindings,
        int                                                             collectionIndex,
        ::RemappingLayout&                                              layout
    );
#endif

    MCNAPI int _getIndexAdjustmentOffsetFromCollectionGroup(::std::string const& collectionGroup, int gridIndex);

    MCNAPI bool
    _mapRawInputToLayout(::RemappingLayout& layout, int keymappingIndex, ::RawInputScreenEventData& rawInputData);

    MCNAPI ::ui::ViewRequest _resetAllBindingsToDefault(::InputMode inputMode);

#if defined(LL_PLAT_C)
    MCNAPI void _setCommandMacroCommandAtIndex(int collectionIndex, ::std::string const command);
#endif

    MCNAPI void
    setUpCallbacksForBooleanInputOption(::OptionID optionID, ::InputMode inputMode, ::std::string const& toggleName);

    MCNAPI void
    setUpCallbacksForFloatInputOption(::OptionID optionID, ::InputMode inputMode, ::std::string const& sliderName);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ControlsSettingsScreenController& operator=(ControlsSettingsScreenController const&);
    ControlsSettingsScreenController();
    ControlsSettingsScreenController(ControlsSettingsScreenController const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static bool _canSetCommandMacroCommandAtIndex(
        int                                                     collectionIndex,
        ::ControlsSettingsScreenController::KeyboardLayoutInfo& layout
    );
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::function<::std::string(::std::string const&, float, bool)>& floatSliderLabellerAsInt();
#endif

    MCNAPI static ::std::function<::std::string(::std::string const&, float, bool)>& floatSliderLabellerAsPercentInt();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::std::vector<::std::string> const&      disabledInputMappings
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
    MCNAPI void $_registerControllerCallbacks();

    MCNAPI void $onTerminate();

    MCNAPI bool $canExit();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();
#endif
    // NOLINTEND
};
