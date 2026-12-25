#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/EasingType.h"
#if !defined(LL_PLAT_A)
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/string/HashedString.h"
#endif
#include "mc/server/commands/Command.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandFlag.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#include "mc/server/commands/CommandPosition.h"
#endif
#include "mc/server/commands/CommandPositionFloat.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandSelectionOrder.h"
#include "mc/server/commands/CommandSelectionType.h"
#endif
#include "mc/server/commands/CommandSelector.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandSelectorBase.h"
#endif
#include "mc/server/commands/RelativeFloat.h"
#if !defined(LL_PLAT_A)
#include "mc/world/actor/ActorDefinitionIdentifier.h"
#include "mc/world/actor/selectors/InvertableFilter.h"
#endif

// auto generated forward declare list
// clang-format off
class Actor;
#if !defined(LL_PLAT_A)
class BaseGameVersion;
#endif
class CommandOrigin;
class CommandOutput;
class CommandRegistry;
class Player;
namespace SharedTypes::v1_26_50 { struct CameraPreset; }
struct ServerCameraStatesComponent;
// clang-format on

class CameraCommand : public ::Command {
public:
    // CameraCommand inner types define
    enum class CameraCommandOption : uchar {
        None             = 0,
        Set              = 1,
        Ease             = 2,
        Pos              = 3,
        Rot              = 4,
        FovSet           = 5,
        FovClear         = 6,
        Facing           = 7,
        AttachToEntity   = 8,
        DetachFromEntity = 9,
        PlaySpline       = 10,
        TargetEntity     = 11,
        TargetOffset     = 12,
        RemoveTarget     = 13,
        ViewOffset       = 14,
        EntityOffset     = 15,
        Default          = 16,
        Clear            = 17,
        Fade             = 18,
        Time             = 19,
        Color            = 20,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::CommandSelector<::Player>          mPlayerTargets;
    ::CameraCommand::CameraCommandOption mCommandMode;
    ::std::string                        mCameraPresetName;
    ::CameraCommand::CameraCommandOption mEasingOption;
    ::EasingType                         mEasingType;
    float                                mEasingTime;
    ::CameraCommand::CameraCommandOption mPosOption;
    ::CommandPositionFloat               mPos;
    ::CameraCommand::CameraCommandOption mRotOption;
    ::RelativeFloat                      mRotX;
    ::RelativeFloat                      mRotY;
    ::CameraCommand::CameraCommandOption mFacingOption;
    ::CommandSelector<::Actor>           mFacingEntity;
    ::CommandPositionFloat               mFacingPos;
    bool                                 mFacingIsPosition;
    ::CameraCommand::CameraCommandOption mDefaultOption;
    ::CameraCommand::CameraCommandOption mViewOffsetOption;
    float                                mViewOffsetX;
    float                                mViewOffsetY;
    ::CameraCommand::CameraCommandOption mEntityOffsetOption;
    float                                mEntityOffsetX;
    float                                mEntityOffsetY;
    float                                mEntityOffsetZ;
    ::CameraCommand::CameraCommandOption mAttachOption;
    ::CommandSelector<::Actor>           mAttachToEntity;
    ::CameraCommand::CameraCommandOption mTargetEntityOption;
    ::CameraCommand::CameraCommandOption mTargetOffsetOption;
    ::CommandSelector<::Actor>           mTargetEntity;
    float                                mTargetCenterOffsetX;
    float                                mTargetCenterOffsetY;
    float                                mTargetCenterOffsetZ;
    ::CameraCommand::CameraCommandOption mTimeOption;
    float                                mFadeInSeconds;
    float                                mHoldSeconds;
    float                                mFadeOutSeconds;
    ::CameraCommand::CameraCommandOption mColorOption;
    int                                  mFadeColorR;
    int                                  mFadeColorG;
    int                                  mFadeColorB;
    ::CameraCommand::CameraCommandOption mFovOption;
    ::EasingType                         mFovEasingType;
    float                                mFieldOfView;
    float                                mFovEasingTime;
    ::CameraCommand::CameraCommandOption mSplineOption;
    ::std::string                        mSplineName;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::CommandOrigin const& origin, ::CommandOutput& output) const /*override*/;

    virtual ~CameraCommand() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void forEachSelectedPlayersCameraStates(
        ::CommandOrigin const&                                origin,
        ::std::function<void(::ServerCameraStatesComponent&)> callback
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CameraCommand() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool resolveInheritance(
        ::std::string&                                              currentPresetName,
        ::std::string const&                                        parentToStopAt,
        ::std::vector<::SharedTypes::v1_26_50::CameraPreset> const& presetList
    );

    MCNAPI static void setup(::CommandRegistry& registry);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::BaseGameVersion const& REMOVE_IGNORE_STARTING_VALUE_COMPONENT_VERSION();
#endif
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
    MCNAPI void $execute(::CommandOrigin const& origin, ::CommandOutput& output) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
