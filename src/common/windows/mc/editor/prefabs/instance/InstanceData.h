#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class SemVersionConstant;
// clang-format on

namespace Editor::Prefabs::PrefabDBInstanceLoader::v1 {

struct InstanceData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkef1c04;
    ::ll::UntypedStorage<8, 16> mUnk86f9fe;
    ::ll::UntypedStorage<4, 12> mUnka2b82d;
    ::ll::UntypedStorage<4, 4>  mUnk4591cc;
    ::ll::UntypedStorage<1, 1>  mUnkad0156;
    ::ll::UntypedStorage<1, 1>  mUnkb252a5;
    ::ll::UntypedStorage<8, 24> mUnk10affd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~InstanceData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InstanceData& operator=(InstanceData const&);
    InstanceData();
    InstanceData(InstanceData const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& VERSION();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Prefabs::PrefabDBInstanceLoader::v1
