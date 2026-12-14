#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class EntityContext;
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
struct MobEffectImmunityComponent;
#endif
// clang-format on

class MobEffectImmunityDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<uint> mMobEffects;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void addEffectByName(::std::string const& name);

#if defined(LL_PLAT_A)
    MCNAPI void initialize(::EntityContext&, ::MobEffectImmunityComponent& component) const;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void buildSchema(
        ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::MobEffectImmunityDefinition>>& root
    );
#endif
    // NOLINTEND
};
