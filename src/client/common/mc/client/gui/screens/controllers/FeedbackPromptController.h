#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/ClientInstanceScreenController.h"

// auto generated forward declare list
// clang-format off
class ClientInstanceScreenModel;
// clang-format on

class FeedbackPromptController : public ::ClientInstanceScreenController {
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
    virtual ~FeedbackPromptController() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FeedbackPromptController(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        ::std::string const&                           titleId,
        ::std::string const&                           image,
        ::std::string const&                           buttonName
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FeedbackPromptController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        ::std::string const&                           titleId,
        ::std::string const&                           image,
        ::std::string const&                           buttonName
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
