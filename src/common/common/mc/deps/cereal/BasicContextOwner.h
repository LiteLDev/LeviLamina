#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace cereal {

class BasicContextOwner : public ::ll::IndirectReturn<BasicContextOwner> {
public:
    // member variables
    // NOLINTBEGIN
    ::cereal::ReflectionCtx const* const mReflectionCtx;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BasicContextOwner(::cereal::ReflectionCtx const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BasicContextOwner();
    // NOLINTEND
};

} // namespace cereal
