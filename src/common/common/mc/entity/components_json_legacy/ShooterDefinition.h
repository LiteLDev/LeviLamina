#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/world/actor/ActorDefinitionIdentifier.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class EntityContext;
class ShooterComponent;
#endif
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
struct ShooterProjectileData;
// clang-format on

class ShooterDefinition {
public:
    // member variables
    // NOLINTBEGIN
    float                                  mThrowPower;
    ::std::vector<::ShooterProjectileData> mShooterProjectileData;
    ::ActorDefinitionIdentifier            mDefaultActorDef;
    int                                    mDefaultAuxValue;
    ::SharedTypes::Legacy::LevelSoundEvent mSoundEvent;
    bool                                   mMagicAttacks;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void addSoundByName(::std::string const& name);

#if defined(LL_PLAT_A)
    MCNAPI void initialize(::EntityContext&, ::ShooterComponent& component) const;
#endif

    MCNAPI void setActorDefByName(::std::string const& name);

#if defined(LL_PLAT_A)
    MCNAPI ~ShooterDefinition();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void
    buildSchema(::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::ShooterDefinition>>& root);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
