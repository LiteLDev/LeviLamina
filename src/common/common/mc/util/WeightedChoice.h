#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorDefinitionTrigger;
// clang-format on

template <typename T0>
class WeightedChoice {};

template <>
class WeightedChoice<::ActorDefinitionTrigger> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(104, 96)> mUnkd913d9;
    ::ll::UntypedStorage<4, 4>                      mUnked48b5;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~WeightedChoice();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeightedChoice(::ActorDefinitionTrigger, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeightedChoice& operator=(WeightedChoice const&);
    WeightedChoice();
    WeightedChoice(WeightedChoice const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class WeightedChoice<float> : public ::ll::IndirectReturn<WeightedChoice<float>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkd913d9;
    ::ll::UntypedStorage<4, 4> mUnked48b5;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeightedChoice(float, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeightedChoice& operator=(WeightedChoice const&);
    WeightedChoice();
    // NOLINTEND
};

template <>
class WeightedChoice<int> : public ::ll::IndirectReturn<WeightedChoice<int>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkd913d9;
    ::ll::UntypedStorage<4, 4> mUnked48b5;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeightedChoice(int, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeightedChoice& operator=(WeightedChoice const&);
    WeightedChoice();
    // NOLINTEND
};
