#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ServerConfiguration { struct ServerConfigurationJoinInfo; }
// clang-format on

namespace ServerConfiguration {

struct ServerConfigInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 216> mUnk12cc72;
    ::ll::UntypedStorage<8, 72>  mUnk2e8370;
    ::ll::UntypedStorage<8, 48>  mUnk8dbc9a;
    ::ll::UntypedStorage<8, 104> mUnk9c3c07;
    ::ll::UntypedStorage<1, 2>   mUnk7f6b01;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::ServerConfiguration::ServerConfigurationJoinInfo createJoinInfo() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerConfigInfo& operator=(ServerConfigInfo const&);
    ServerConfigInfo();
    // NOLINTEND
};

} // namespace ServerConfiguration
