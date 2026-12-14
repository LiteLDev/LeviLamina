#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/molang/ExpressionNode.h"
#include "mc/world/actor/ActorType.h"

// auto generated forward declare list
// clang-format off
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
// clang-format on

class ReflectProjectileDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::ExpressionNode           mAzimuthAngle;
    ::ExpressionNode           mElevationAngle;
    ::ExpressionNode           mReflectionScale;
    ::std::vector<::ActorType> mProjectilesToReflect;
    ::std::string              mReflectionSound;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _addProjectileToReflect(::std::string const& projectileName);

#if defined(LL_PLAT_A)
    MCNAPI ~ReflectProjectileDefinition();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void buildSchema(
        ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::ReflectProjectileDefinition>>& root
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
