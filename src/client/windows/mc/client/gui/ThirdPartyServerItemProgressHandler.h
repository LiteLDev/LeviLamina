#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/StoreProgressHandler.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
// clang-format on

class ThirdPartyServerItemProgressHandler : public ::StoreProgressHandler {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mServerName;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ThirdPartyServerItemProgressHandler() /*override*/ = default;

    virtual ::std::string getProgressMessage(::MinecraftScreenModel& minecraftScreenModel) const /*override*/;

    virtual ::std::string getName() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ThirdPartyServerItemProgressHandler(
        ::std::string const&         title,
        ::std::function<void(bool&)> tickCallback,
        ::std::function<void()>      cancelCallback
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ThirdPartyServerItemProgressHandler();
    // NOLINTEND
};
