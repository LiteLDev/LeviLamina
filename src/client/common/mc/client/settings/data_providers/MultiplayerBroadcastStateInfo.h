#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Settings::RegistryBuilder { class IBuilderContext; }
// clang-format on

namespace Settings {

struct MultiplayerBroadcastStateInfo {
public:
    // MultiplayerBroadcastStateInfo inner types define
    using GetBroadcastStateFn = ::std::function<int(::Settings::RegistryBuilder::IBuilderContext&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                       mTabPrefix;
    ::std::function<int(::Settings::RegistryBuilder::IBuilderContext&)> mGetBroadcastStateFn;
    bool                                                                mShouldUseDescriptions;
    ::std::vector<int>                                                  mIgnoredInvitations;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MultiplayerBroadcastStateInfo(::Settings::MultiplayerBroadcastStateInfo const&);

    MCNAPI ~MultiplayerBroadcastStateInfo();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MultiplayerBroadcastStateInfo& operator=(MultiplayerBroadcastStateInfo const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Settings::MultiplayerBroadcastStateInfo const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Settings
