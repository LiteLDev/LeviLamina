#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/BindingFactory.h"
#include "mc/deps/input/RectangleArea.h"
#include "mc/options/option_types/OptionID.h"

// auto generated forward declare list
// clang-format off
class ClientInputHandler;
class IClientInstance;
// clang-format on

class ClientBindingFactory : public ::BindingFactory {
public:
    // member variables
    // NOLINTBEGIN
    ::std::map<uint, ::std::function<float()>>               mFloatBindings;
    ::std::map<uint, ::std::function<void(float)>>           mFloatSetters;
    ::std::map<uint, ::std::function<bool()>>                mBoolBindings;
    ::std::map<uint, ::std::function<::RectangleArea()>>     mAreaBindings;
    ::std::map<uint, ::std::function<::std::string()>>       mStringBindings;
    ::std::map<uint, ::std::function<::glm::vec2()>>         mPointBindings;
    ::std::map<uint, ::std::function<void(::RectangleArea)>> mDynamicAreaBindings;
    ::ClientInputHandler const&                              mClientInputHandler;
    ::IClientInstance&                                       mClient;
    ::RectangleArea                                          mEmpty;
    ::RectangleArea                                          mTurnInteract;
    ::RectangleArea                                          mDPadNoTurnInteractArea;
    ::RectangleArea                                          mGuiPassthrough;
    ::RectangleArea                                          mHotbarGuiPassthrough;
    ::RectangleArea                                          mChangingFlightHeight;
    ::RectangleArea                                          mLeft;
    ::RectangleArea                                          mRight;
    ::RectangleArea                                          mUpInvisible;
    ::RectangleArea                                          mDownInvisible;
    ::RectangleArea                                          mUp;
    ::RectangleArea                                          mDown;
    ::RectangleArea                                          mAscend;
    ::RectangleArea                                          mMiddleRight;
    ::RectangleArea                                          mDescend;
    ::RectangleArea                                          mPause;
    ::RectangleArea                                          mEmote;
    ::RectangleArea                                          mChat;
    ::RectangleArea                                          mTogglePerspective;
    ::RectangleArea                                          mJump;
    ::RectangleArea                                          mUpLeft;
    ::RectangleArea                                          mUpRight;
    ::RectangleArea                                          mDownLeft;
    ::RectangleArea                                          mDownRight;
    ::RectangleArea                                          mPlayerEffects;
    ::RectangleArea                                          mPaddleRight;
    ::RectangleArea                                          mPaddleLeft;
    ::RectangleArea                                          mSneak;
    ::RectangleArea                                          mMobEffects;
    ::RectangleArea                                          mToastArea;
    ::RectangleArea                                          mCodeBuilder;
    ::RectangleArea                                          mImmersiveReader;
    ::RectangleArea                                          mDestroyOrAttack;
    ::RectangleArea                                          mBuildOrInteract;
    ::RectangleArea                                          mBlockSelect;
    ::RectangleArea                                          mBlockSelectNewControls;
    ::RectangleArea                                          mDefaultMoveStickArea;
    ::std::function<void(::RectangleArea)>                   mInteractSetter;
    ::RectangleArea                                          mInteractSize;
    ::RectangleArea                                          mSneakNewControls;
    ::RectangleArea                                          mJumpNewControls;
    ::RectangleArea                                          mSprintNewControls;
    ::std::map<uint, ::std::shared_ptr<::RectangleArea>>     mCustomRectangleAreas;
    ::std::map<uint, ::RectangleArea>                        mCustomAreaFractions;
    ::glm::vec2                                              mInteractCreative;
    ::glm::vec2                                              mInteractSurvival;
    ::RectangleArea                                          mFinalSafeScreenArea;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ClientBindingFactory() /*override*/;

    virtual ::std::function<bool()> getBooleanBinding(uint name) const /*override*/;

    virtual ::std::function<float()> getFloatBinding(uint name) const /*override*/;

    virtual ::std::function<::std::string()> getStringBinding(uint name) const /*override*/;

    virtual ::std::function<::glm::vec2()> getPointBinding(uint name) const /*override*/;

    virtual ::std::function<::RectangleArea()> getAreaBinding(uint name) const /*override*/;

    virtual ::std::function<void(::RectangleArea)> getDynamicAreaBinding(uint name) const /*override*/;

    virtual ::std::function<void(float)> getFloatSetter(uint name) const /*override*/;

    virtual void setCustomAreaBinding(::std::string const& name, ::RectangleArea area) /*override*/;

    virtual void removeCustomAreaBinding(::std::string const& name) /*override*/;

    virtual ::std::vector<uint> getCustomAreaBindingNames() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ClientBindingFactory(::ClientInputHandler const& clientInputHandler, ::IClientInstance& client);

    MCNAPI bool _blockSelectEnabled() const;

    MCNAPI ::RectangleArea
    _calculateClassicButtonRectangleWithOptionIDs(::OptionID posX, ::OptionID posY, ::OptionID scale) const;

    MCNAPI ::RectangleArea _calculateClassicDpadRectangle() const;

    MCNAPI ::RectangleArea _fitToScreen(::RectangleArea const& rectangle) const;

    MCNAPI bool _isInputSprinting() const;

    MCNAPI bool _touchButtonsVisible() const;

#if defined(LL_PLAT_C)
    MCNAPI void setupAreaBindings();
#endif

    MCNAPI void setupBoolBindings();

    MCNAPI void setupFloatBindings();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ClientBindingFactory() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClientBindingFactory& operator=(ClientBindingFactory const&);
    ClientBindingFactory(ClientBindingFactory const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ClientInputHandler const& clientInputHandler, ::IClientInstance& client);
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
    MCNAPI ::std::function<bool()> $getBooleanBinding(uint name) const;

    MCNAPI ::std::function<float()> $getFloatBinding(uint name) const;

    MCNAPI ::std::function<::std::string()> $getStringBinding(uint name) const;

    MCNAPI ::std::function<::glm::vec2()> $getPointBinding(uint name) const;

    MCNAPI ::std::function<::RectangleArea()> $getAreaBinding(uint name) const;

    MCNAPI ::std::function<void(::RectangleArea)> $getDynamicAreaBinding(uint name) const;

    MCNAPI ::std::function<void(float)> $getFloatSetter(uint name) const;

    MCNAPI void $setCustomAreaBinding(::std::string const& name, ::RectangleArea area);

    MCNAPI void $removeCustomAreaBinding(::std::string const& name);

    MCNAPI ::std::vector<uint> $getCustomAreaBindingNames() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
