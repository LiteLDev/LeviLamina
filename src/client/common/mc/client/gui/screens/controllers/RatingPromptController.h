#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
// clang-format on

class RatingPromptController : public ::MinecraftScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string const mTitleId;
    ::std::string const mImage;
    ::std::string const mButtonName;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RatingPromptController() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RatingPromptController(
        ::std::shared_ptr<::MinecraftScreenModel> model,
        ::std::string const&                      titleId,
        ::std::string const&                      image,
        ::std::string const&                      buttonName
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RatingPromptController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MinecraftScreenModel> model,
        ::std::string const&                      titleId,
        ::std::string const&                      image,
        ::std::string const&                      buttonName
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

    MCNAPI static void** $vftableForEnableNonOwnerReferences();
#endif
    // NOLINTEND
};
