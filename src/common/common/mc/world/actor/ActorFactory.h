#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/game_refs/OwnerPtr.h"
#if defined(LL_PLAT_A)
#include "mc/world/actor/ActorType.h"
#endif

// auto generated forward declare list
// clang-format off
class Actor;
class ActorComponentFactory;
class ActorDefinitionGroup;
class ActorGoalFactory;
class ActorMigratedDefinitionFactory;
class BlockPos;
class BlockSource;
class CompoundTag;
class DataLoadHelper;
class DimensionHeightRange;
class EntityContext;
class Experiments;
class IEntityInitializer;
class Level;
class LevelChunk;
class Vec2;
class Vec3;
struct ActorDefinitionIdentifier;
struct ActorFactoryData;
#if !defined(LL_PLAT_S)
struct ActorInfo;
#endif
// clang-format on

class ActorFactory {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::Level>                  mLevel;
    ::std::shared_ptr<::IEntityInitializer>                 mEntityInitializer;
    ::Bedrock::NonOwnerPointer<::ActorDefinitionGroup>      mDefinitions;
    ::std::unordered_map<::std::string, ::ActorFactoryData> mFactoryFunctions;
    ::std::set<::std::string>                               mExperimentalEntities;
    ::std::vector<::ActorFactoryData>                       mVanillaActors;
    ::std::unique_ptr<::ActorComponentFactory>              mComponentFactory;
    ::std::unique_ptr<::ActorGoalFactory>                   mGoalFactory;
    ::std::unique_ptr<::ActorMigratedDefinitionFactory>     mActorMigratedFactory;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ActorFactory();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ActorFactory(::Bedrock::NotNullNonOwnerPtr<::Level> level, ::Experiments const& experiments);

    MCNAPI void _buildSummonableActorList(
        ::Experiments const&                                                   experiments,
        ::std::function<void(::std::string const&, ::ActorFactoryData const&)> callback
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::OwnerPtr<::EntityContext> _constructActor(
        ::ActorDefinitionIdentifier const&  identifier,
        ::Vec3 const&                       position,
        ::Vec2 const&                       rotation,
        ::std::vector<::std::string> const* previousDefinitions
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _loadDefinitionGroups(::ActorDefinitionGroup* group);

#if !defined(LL_PLAT_A)
    MCAPI void _loadDefinitionsHelper();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void applyEntityInitializer(::std::unique_ptr<::Actor> actor, ::EntityContext& entity) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::std::pair<::std::string, ::ActorDefinitionIdentifier const*>>
    buildSummonEntityTypeEnum(::Experiments const& experiments) const;

    MCNAPI void clearDefinitionGroup();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::OwnerPtr<::EntityContext> clientCreateDisplayActor(
        ::ActorDefinitionIdentifier const& identifier,
        ::Actor*                           spawner,
        ::Vec3 const&                      position,
        ::Vec2 const&                      rotation
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::OwnerPtr<::EntityContext> createActor(
        ::std::string const&               method,
        ::ActorDefinitionIdentifier const& identifier,
        ::Actor*                           spawner,
        ::Vec3 const&                      position,
        ::Vec2 const&                      rotation
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::OwnerPtr<::EntityContext> createBornActor(
        ::ActorDefinitionIdentifier const& identifier,
        ::Actor*                           parent
    );

    MCNAPI ::OwnerPtr<::EntityContext>
    createBornActor(::ActorDefinitionIdentifier const& identifier, ::BlockPos const& pos);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::OwnerPtr<::EntityContext> createSpawnedActor(
        ::ActorDefinitionIdentifier const& identifier,
        ::Actor*                           spawner,
        ::Vec3 const&                      position,
        ::Vec2 const&                      rotation
    );

#if defined(LL_PLAT_A)
    MCNAPI ::OwnerPtr<::EntityContext>
    createSummonedActor(::ActorDefinitionIdentifier const& identifier, ::Actor* spawner, ::Vec3 const& position);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::OwnerPtr<::EntityContext> createTransformedActor(
        ::ActorDefinitionIdentifier const& identifier,
        ::Actor*                           from
    );

#if !defined(LL_PLAT_S)
    MCNAPI void digestIdentifierListFromServer(::std::vector<::ActorInfo> const& identifierList);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ActorGoalFactory& getGoalFactory();

    MCNAPI ::ActorMigratedDefinitionFactory& getMigratedDefinitionFactory();
#endif

    MCNAPI void init(::Experiments const& experiments);

#if defined(LL_PLAT_A)
    MCNAPI ::OwnerPtr<::EntityContext> loadActor(::CompoundTag* tag, ::DataLoadHelper& dataLoadHelper);

    MCNAPI ::OwnerPtr<::EntityContext>
    loadActor(::CompoundTag* tag, ::DataLoadHelper& dataLoadHelper, ::DimensionHeightRange const& heightRange);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::OwnerPtr<::EntityContext> loadActor(
        ::CompoundTag*                tag,
        ::DataLoadHelper&             dataLoadHelper,
        ::DimensionHeightRange const& heightRange,
        ::LevelChunk const*           levelChunk
    );

#if defined(LL_PLAT_A)
    MCNAPI ::ActorType lookupEntityType(::ActorDefinitionIdentifier const& identifier) const;

    MCNAPI void setDefinitionGroup(::ActorDefinitionGroup* group);

    MCNAPI void setEntityInitializer(::std::shared_ptr<::IEntityInitializer> entityInitializer);
#endif

    MCNAPI void setVanillaActors(::std::vector<::ActorFactoryData> vanillaActors);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorFactory();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void fillFactoryData(
        ::ActorDefinitionIdentifier const&                             identifier,
        ::ActorDefinitionIdentifier const&                             baseIdentifier,
        ::std::unordered_map<::std::string, ::ActorFactoryData> const& factoryFunctions,
        ::ActorFactoryData&                                            data
    );
#endif

    MCNAPI static ::Actor* fixLegacyEntity(::BlockSource& region, ::CompoundTag const* tag);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Bedrock::NotNullNonOwnerPtr<::Level> level, ::Experiments const& experiments);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
