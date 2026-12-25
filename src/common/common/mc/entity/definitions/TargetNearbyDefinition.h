#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
// clang-format on

class TargetNearbyDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                      mUnkc9e14a;
    ::ll::UntypedStorage<4, 4>                      mUnk1fbc32;
    ::ll::UntypedStorage<1, 1>                      mUnk1f1461;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(104, 96)> mUnkc3114c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(104, 96)> mUnk8f7675;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(104, 96)> mUnkde78f6;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TargetNearbyDefinition& operator=(TargetNearbyDefinition const&);
    TargetNearbyDefinition();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void buildSchema(
        ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::TargetNearbyDefinition>>& root
    );
    // NOLINTEND
};
