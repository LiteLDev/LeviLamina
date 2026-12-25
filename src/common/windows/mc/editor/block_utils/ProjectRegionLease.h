#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ProjectRegion; }
namespace Editor { class ServiceProviderCollection; }
// clang-format on

namespace Editor::BlockUtils::Task {

class ProjectRegionLease {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk4590f8;
    ::ll::UntypedStorage<8, 16> mUnk4f4e10;
    ::ll::UntypedStorage<8, 16> mUnkb8d535;
    ::ll::UntypedStorage<1, 1>  mUnkab4c92;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    ProjectRegionLease(::Editor::ServiceProviderCollection& providers, ::WeakRef<::Editor::ProjectRegion> region);

    MCNAPI ~ProjectRegionLease();

    MCNAPI operator bool() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ProjectRegionLease() = default;

    ProjectRegionLease(::Editor::BlockUtils::Task::ProjectRegionLease const&) = default;

    ProjectRegionLease(::Editor::BlockUtils::Task::ProjectRegionLease&&) = default;

    ::Editor::BlockUtils::Task::ProjectRegionLease&
    operator=(::Editor::BlockUtils::Task::ProjectRegionLease const&) = default;

    ::Editor::BlockUtils::Task::ProjectRegionLease&
    operator=(::Editor::BlockUtils::Task::ProjectRegionLease&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::Editor::ServiceProviderCollection& providers, ::WeakRef<::Editor::ProjectRegion> region);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::BlockUtils::Task
