#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor {

struct SerializableProbabilityHotbarElement {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnk31682f;
    ::ll::UntypedStorage<8, 24> mUnk2dff8b;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SerializableProbabilityHotbarElement& operator=(SerializableProbabilityHotbarElement const&);
    SerializableProbabilityHotbarElement();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND
};

} // namespace Editor
