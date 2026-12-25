#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BedrockLoadContext;
namespace cereal { struct ReflectionCtx; }
// clang-format on

class CerealComponentItemDataLoader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mLoader;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    CerealComponentItemDataLoader(::BedrockLoadContext const& bedrockLoadContext, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CerealComponentItemDataLoader();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::BedrockLoadContext const& bedrockLoadContext, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};
