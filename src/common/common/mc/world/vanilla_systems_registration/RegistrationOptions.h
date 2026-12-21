#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs_module/RegistrationOptions.h"
#include "mc/world/level/storage/Experiments.h"

// auto generated forward declare list
// clang-format off
namespace ECSModule { class IECSModule; }
// clang-format on

namespace VanillaSystemsRegistration {

struct RegistrationOptions : public ::ECSModule::RegistrationOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ECSModule::IECSModule* mMoveModule;
    ::Experiments            mExperiments;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~RegistrationOptions();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace VanillaSystemsRegistration
