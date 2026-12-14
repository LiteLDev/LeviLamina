#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IRandom;
// clang-format on

struct RandomOwnerComponent : public ::ll::IndirectReturn<RandomOwnerComponent> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::IRandom> mRandom;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit RandomOwnerComponent(::std::unique_ptr<::IRandom>);

    RandomOwnerComponent(::RandomOwnerComponent&&) = default;

    ::RandomOwnerComponent& operator=(::RandomOwnerComponent&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RandomOwnerComponent& operator=(RandomOwnerComponent const&);
    RandomOwnerComponent();
    RandomOwnerComponent(RandomOwnerComponent const&);
#endif

#if defined(LL_PLAT_A)
    RandomOwnerComponent& operator=(RandomOwnerComponent const&);
    RandomOwnerComponent();
#endif
    // NOLINTEND
};
