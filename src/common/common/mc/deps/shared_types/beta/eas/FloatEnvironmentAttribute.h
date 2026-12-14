#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/beta/eas/FloatAttributeOperation.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::Beta {

struct FloatEnvironmentAttribute {
public:
    // member variables
    // NOLINTBEGIN
    float                                        mValue;
    ::SharedTypes::Beta::FloatAttributeOperation mOperation;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _bindEnums(::cereal::ReflectionCtx& ctx);
    // NOLINTEND
};

} // namespace SharedTypes::Beta
