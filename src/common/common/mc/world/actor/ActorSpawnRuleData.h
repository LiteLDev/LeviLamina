#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/sem_ver/SemVersion.h"

// auto generated forward declare list
// clang-format off
struct ActorSpawnConditionData;
// clang-format on

struct ActorSpawnRuleData {
public:
    // member variables
    // NOLINTBEGIN
    ::SemVersion                             mFormatVersion;
    ::std::string                            mIdentifier;
    ::std::string                            mPopulationControl;
    ::std::vector<::ActorSpawnConditionData> mSpawnConditions;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ActorSpawnRuleData(::ActorSpawnRuleData const&);

    MCNAPI ~ActorSpawnRuleData();

#if !defined(LL_PLAT_A)
    MCNAPI ::ActorSpawnRuleData& operator=(::ActorSpawnRuleData const&);
#endif

    MCNAPI ::ActorSpawnRuleData& operator=(::ActorSpawnRuleData&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ActorSpawnRuleData& operator=(ActorSpawnRuleData const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ActorSpawnRuleData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
