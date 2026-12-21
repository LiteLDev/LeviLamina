#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class AbstractScene;
class AbstractSceneProxy;
// clang-format on

struct SceneStackProxyCallbacks {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void(::std::function<bool(::AbstractScene const&)>)> mForEachScreen;
    ::std::function<void(::std::function<void(::AbstractScene&)>)>       mForEachAlwaysAcceptInputScreenWithTop;
    ::std::function<::std::weak_ptr<::AbstractSceneProxy>()>             mGetScreen;
    ::std::function<::std::string()>                                     mGetScreenName;
    ::std::function<bool()>                                              mHasScheduledScreens;
    ::std::function<void(::std::shared_ptr<::AbstractScene>, bool)>      mPushScreen;
    ::std::function<void()>                                              mSchedulePopScreen;
    ::std::function<bool(::std::string)>                                 mScreenOnStack;
    ::std::function<bool()>                                              mGetScreenTicking;
    ::std::function<void(bool)>                                          mSetScreenTicking;
    ::std::function<bool()>                                              mUpdate;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~SceneStackProxyCallbacks();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
