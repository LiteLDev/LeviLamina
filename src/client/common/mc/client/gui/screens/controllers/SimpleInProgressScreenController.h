#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
// clang-format on

class SimpleInProgressScreenController : public ::MinecraftScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string const mTitleString;
    ::std::string const mProgressString;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SimpleInProgressScreenController() /*override*/ = default;

    virtual void onOpen() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SimpleInProgressScreenController(
        ::std::shared_ptr<::MinecraftScreenModel>,
        ::std::string const&,
        ::std::string const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SimpleInProgressScreenController();
    // NOLINTEND
};
