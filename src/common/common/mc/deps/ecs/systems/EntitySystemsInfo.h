#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct ComponentInfo;
struct SystemInfo;
// clang-format on

struct EntitySystemsInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                  mName;
    ::std::vector<::SystemInfo>    mGameSystems;
    ::std::vector<::ComponentInfo> mAllKnownComponents;
    // NOLINTEND
};
