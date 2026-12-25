#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class EntityContext;
class HitboxComponent;
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
#endif
struct Hitbox;
struct HitboxJson;
// clang-format on

class HitboxDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::Hitbox> mHitboxes;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void addAABB(::HitboxJson const& aabb);

#if defined(LL_PLAT_A)
    MCNAPI void initialize(::EntityContext&, ::HitboxComponent& component) const;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void
    buildSchema(::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::HitboxDefinition>>& root);
#endif
    // NOLINTEND
};
