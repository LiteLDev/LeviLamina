#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class AmbientSoundServerComponent;
class EntityContext;
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
struct DynamicAmbientSound;
// clang-format on

struct AmbientSoundIntervalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk22b3b2;
    ::ll::UntypedStorage<4, 4>                     mUnkd2b26d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk98d919;
    ::ll::UntypedStorage<8, 24>                    mUnk3efc28;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void addDynamic(::DynamicAmbientSound const& definition);

    MCNAPI void initialize(::EntityContext& entity, ::AmbientSoundServerComponent& component) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AmbientSoundIntervalDefinition& operator=(AmbientSoundIntervalDefinition const&);
    AmbientSoundIntervalDefinition();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void buildSchema(
        ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::AmbientSoundIntervalDefinition>>&
            root
    );
    // NOLINTEND
};
