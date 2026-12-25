#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/ViewRequest.h"
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
class UIPropertyBag;
struct ScreenEvent;
// clang-format on

class TestScreenController : public ::MinecraftScreenController {
public:
    // member variables
    // NOLINTBEGIN
    uint mGoButton1Id;
    uint mGoButton2Id;
    bool mAnimActive;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TestScreenController() /*override*/ = default;

    virtual ::ui::ViewRequest handleEvent(::ScreenEvent& screenEvent) /*override*/;

    virtual bool bind(
        ::std::string const& bindingName,
        uint                 bindingNameHash,
        ::std::string const& bindingNameOverride,
        ::UIPropertyBag&     bag
    ) /*override*/;

    virtual void handleLicenseChanged() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit TestScreenController(::std::shared_ptr<::MinecraftScreenModel>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TestScreenController();
    // NOLINTEND
};
