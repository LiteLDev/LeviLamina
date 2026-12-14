#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class BlockSource;
namespace Editor { class ServiceProviderCollection; }
namespace Editor::BlockUtils::Task { class ProjectRegionLease; }
// clang-format on

namespace Editor::ScriptModule {

struct FloodSessionState {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk8e35fd;
    ::ll::UntypedStorage<8, 48> mUnk1b39e6;
    ::ll::UntypedStorage<4, 12> mUnkbb9db3;
    ::ll::UntypedStorage<8, 8>  mUnk471dbc;
    ::ll::UntypedStorage<8, 24> mUnk6aca13;
    ::ll::UntypedStorage<1, 1>  mUnkabee2b;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FloodSessionState(
        ::Editor::ServiceProviderCollection&,
        ::Editor::BlockUtils::Task::ProjectRegionLease,
        ::BlockPos,
        ::BlockSource*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FloodSessionState& operator=(FloodSessionState const&);
    FloodSessionState();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
