#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorDefinitionTrigger;
// clang-format on

template <typename T0>
class WeightedChoices {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk2c67cb;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeightedChoices() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeightedChoices& operator=(WeightedChoices const&);
#endif
    // NOLINTEND
};

template <>
class WeightedChoices<::ActorDefinitionTrigger> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk2c67cb;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void addChoice(::ActorDefinitionTrigger value, int weight);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeightedChoices() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeightedChoices& operator=(WeightedChoices const&);
#endif
    // NOLINTEND
};
