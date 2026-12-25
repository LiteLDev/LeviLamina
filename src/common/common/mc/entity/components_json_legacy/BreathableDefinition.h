#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BlockDescriptor.h"

// auto generated forward declare list
// clang-format off
class BreathableComponent;
class EntityContext;
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
// clang-format on

class BreathableDefinition {
public:
    // member variables
    // NOLINTBEGIN
    int                              mTotalSupply;
    int                              mSuffocateTime;
    float                            mInhaleTime;
    bool                             mBreathesAir;
    bool                             mBreathesWater;
    bool                             mBreathesLava;
    bool                             mBreathesSolids;
    bool                             mGeneratesBubbles;
    ::std::vector<::BlockDescriptor> mBreathableBlocks;
    ::std::vector<::BlockDescriptor> mNonBreathableBlocks;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BreathableDefinition();
#endif

    MCNAPI void addBreathableBlockDescriptor(::BlockDescriptor const& blockDescriptor);

    MCNAPI void addNonBreathableBlockDescriptor(::BlockDescriptor const& blockDescriptor);

    MCNAPI void initialize(::EntityContext& entity, ::BreathableComponent& component) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BreathableDefinition() = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void buildSchema(
        ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::BreathableDefinition>>& root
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
