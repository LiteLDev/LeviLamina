#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/SceneType.h"
#include "mc/client/gui/screens/controllers/LibraryModalScreenType.h"
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
// clang-format on

class LibraryModalScreenController : public ::MinecraftScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void(bool)>                              mOnModalDismissed;
    ::LibraryModalScreenType                                 mType;
    ::std::vector<::std::pair<::std::string, ::std::string>> mEventProperties;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LibraryModalScreenController() /*override*/;

    virtual ::ui::SceneType getSceneType() const /*override*/;

    virtual ::std::string getTelemetryOverride() const /*override*/;

    virtual void addEventProperties(::std::unordered_map<::std::string, ::std::string>& eventProperties) const
        /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LibraryModalScreenController(
        ::std::shared_ptr<::MinecraftScreenModel>                model,
        ::LibraryModalScreenType                                 type,
        ::std::function<void(bool)>                              onModalDismissed,
        ::std::vector<::std::pair<::std::string, ::std::string>> eventProperties
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LibraryModalScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MinecraftScreenModel>                model,
        ::LibraryModalScreenType                                 type,
        ::std::function<void(bool)>                              onModalDismissed,
        ::std::vector<::std::pair<::std::string, ::std::string>> eventProperties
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
    MCNAPI ::ui::SceneType $getSceneType() const;

    MCNAPI ::std::string $getTelemetryOverride() const;

    MCNAPI void $addEventProperties(::std::unordered_map<::std::string, ::std::string>& eventProperties) const;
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
