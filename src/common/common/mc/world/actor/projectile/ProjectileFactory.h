#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Level;
class Mob;
class OnHitSubcomponent;
class Vec3;
namespace Json { class Value; }
namespace SharedTypes::v1_26_50 { struct OnHitCommandsStorage; }
struct ActorDefinitionIdentifier;
// clang-format on

class ProjectileFactory : public ::ll::IndirectReturn<ProjectileFactory> {
public:
    // member variables
    // NOLINTBEGIN
    ::Level& mLevel;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ProjectileFactory(::Level& level);
#endif

    MCNAPI ::Actor* shootProjectileFromDefinition(
        ::ActorDefinitionIdentifier const& identifier,
        ::Mob*                             owner,
        ::Vec3                             targetDir,
        int                                auxValue,
        float                              throwPower,
        bool                               useUnmodifiedDirection,
        bool                               overrideSpawnPosition,
        ::Vec3                             spawnPosition
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ProjectileFactory(::Level& level);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ProjectileFactory& operator=(ProjectileFactory const&);
    ProjectileFactory();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _applyEnchantmentsToProjectile(::Mob const& owner, ::Actor& projectile);

    MCNAPI static void createSubcomponentDefinitionFromLegacy(
        ::Json::Value&                                 trigger,
        ::std::string const&                           name,
        ::SharedTypes::v1_26_50::OnHitCommandsStorage& onHitCommands
    );

    MCNAPI static ::std::unique_ptr<::OnHitSubcomponent>
    createSubcomponentFromDefinition(::std::string const& name, ::entt::meta_any const& def);

    MCNAPI static void initFactory();

    MCNAPI static void shutdown();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::unordered_map<
        ::std::string_view,
        ::std::function<void(::Json::Value&, ::SharedTypes::v1_26_50::OnHitCommandsStorage&)>>&
    mSubcomponentDefinitionMap();

    MCNAPI static ::std::unordered_map<
        ::std::string_view,
        ::std::function<::std::unique_ptr<::OnHitSubcomponent>(::entt::meta_any const&)>>&
    mSubcomponentMap();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Level& level);
#endif
    // NOLINTEND
};
