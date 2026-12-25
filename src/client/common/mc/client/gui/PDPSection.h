#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/PDPSectionType.h"

// auto generated forward declare list
// clang-format off
class MainMenuScreenModel;
class ScreenController;
// clang-format on

class PDPSection {
public:
    // member variables
    // NOLINTBEGIN
    ::PDPSectionType mType;
    ::std::string    mSectionTitle;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PDPSection() = default;

    virtual ::std::unique_ptr<::ScreenController> makeScreenController(::std::shared_ptr<::MainMenuScreenModel>);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit PDPSection(::PDPSectionType);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PDPSection();
    // NOLINTEND
};
