#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_20/structure/template_pool/Projection.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_50 {

struct JigsawJunction {
public:
    // member variables
    // NOLINTBEGIN
    int                                                              mSourceX;
    int                                                              mSourceGroundY;
    int                                                              mSourceZ;
    int                                                              mDeltaY;
    ::SharedTypes::v1_21_20::JigsawStructureTemplatePool::Projection mDestProjection;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_50
