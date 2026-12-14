#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ActorFilterGroup.h"
#include "mc/world/effect/EffectDuration.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class EntityContext;
class MobEffectComponent;
#endif
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
// clang-format on

class MobEffectDefinition {
public:
    // member variables
    // NOLINTBEGIN
    float              mEffectRange;
    int                mEffectId;
    ::EffectDuration   mEffectTime;
    int                mCooldownTicks;
    ::ActorFilterGroup mEntityFilter;
    bool               mIsAmbient;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI MobEffectDefinition();

    MCNAPI void initialize(::EntityContext&, ::MobEffectComponent& component) const;
#endif

    MCNAPI void setCooldownTimeInTicks(int const& seconds);

    MCNAPI void setEffectTimeInTicks(int const& seconds);

    MCNAPI void setEffectTimeWithInfiniteString(::std::string const& duration);

    MCNAPI void setMobEffectByName(::std::string const& mobEffect);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MobEffectDefinition() = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void buildSchema(
        ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::MobEffectDefinition>>& root
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
