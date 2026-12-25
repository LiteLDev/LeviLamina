#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BlockPos;
class ChunkPos;
class DespawnDefinition;
class IRandom;
class Player;
class Vec3;
// clang-format on

class DespawnComponent {
public:
    // DespawnComponent inner types declare
    // clang-format off
    class IWorldAccessor;
    class WorldAccessor;
    // clang-format on

    // DespawnComponent inner types define
    class IWorldAccessor {
    public:
        // virtual functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        virtual ~IWorldAccessor() = default;
#endif

#if defined(LL_PLAT_A)
        virtual ~IWorldAccessor();
#endif

        virtual ::Player* fetchAnyInteractablePlayer(::Vec3 const& searchPos, float maxDist) const = 0;

        virtual uint getChunkTickRange() const = 0;

        virtual bool areChunksFullyLoaded(::BlockPos const& min, int r) const = 0;

        virtual bool hasUntickedNeighborChunk(::ChunkPos const& pos, int chunkRadius) const = 0;

        virtual ::IRandom& getChanceRandom() = 0;

        virtual ::std::optional<int> getActorNoActionTime(::Actor const& actor) const = 0;

        virtual void resetActorNoActionTime(::Actor& actor) = 0;
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    class WorldAccessor : public ::DespawnComponent::IWorldAccessor {
    public:
        // member variables
        // NOLINTBEGIN
        ::Actor& mActor;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ::Player* fetchAnyInteractablePlayer(::Vec3 const& searchPos, float maxDist) const /*override*/;

        virtual uint getChunkTickRange() const /*override*/;

        virtual bool areChunksFullyLoaded(::BlockPos const& min, int r) const /*override*/;

        virtual bool hasUntickedNeighborChunk(::ChunkPos const& pos, int chunkRadius) const /*override*/;

        virtual ::IRandom& getChanceRandom() /*override*/;

        virtual ::std::optional<int> getActorNoActionTime(::Actor const& actor) const /*override*/;

        virtual void resetActorNoActionTime(::Actor& actor) /*override*/;

        virtual ~WorldAccessor() /*override*/ = default;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit WorldAccessor(::Actor&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        WorldAccessor& operator=(WorldAccessor const&);
        WorldAccessor();
        WorldAccessor(WorldAccessor const&);
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
        MCNAPI ::Player* $fetchAnyInteractablePlayer(::Vec3 const& searchPos, float maxDist) const;

        MCNAPI uint $getChunkTickRange() const;

        MCNAPI bool $areChunksFullyLoaded(::BlockPos const& min, int r) const;

        MCNAPI bool $hasUntickedNeighborChunk(::ChunkPos const& pos, int chunkRadius) const;

        MCNAPI ::IRandom& $getChanceRandom();

        MCNAPI ::std::optional<int> $getActorNoActionTime(::Actor const& actor) const;

        MCNAPI void $resetActorNoActionTime(::Actor& actor);
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
        MCNAPI static void** $vftable();
        // NOLINTEND
    };

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool _canDespawn(
        ::Actor&                            actor,
        ::DespawnComponent::IWorldAccessor& worldAccessor,
        ::DespawnDefinition const&          definition
    ) const;

    MCNAPI bool _instantRulesPrescribeDespawn(
        ::Actor&                                  actor,
        ::DespawnDefinition const&                definition,
        ::DespawnComponent::IWorldAccessor const& worldAccessor
    ) const;

    MCNAPI bool _softRulesPrescribeDespawn(
        ::Actor&                            actor,
        ::DespawnDefinition const&          definition,
        ::DespawnComponent::IWorldAccessor& worldAccessor
    ) const;

    MCNAPI void onDespawn(::Actor& actor);

    MCNAPI void tick(::Actor& actor);
    // NOLINTEND
};
