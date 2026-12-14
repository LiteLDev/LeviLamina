#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#if defined(LL_PLAT_A)
#include "mc/world/redstone/circuit/components/CircuitComponentType.h"
#endif

// auto generated forward declare list
// clang-format off
class BaseCircuitComponent;
class BlockSource;
class ChunkPos;
class CircuitComponentList;
struct ChunkCircuitComponentList;
// clang-format on

class CircuitSceneGraph {
public:
    // CircuitSceneGraph inner types declare
    // clang-format off
    class PendingEntry;
    // clang-format on

    // CircuitSceneGraph inner types define
    using ComponentMap = ::std::unordered_map<::BlockPos, ::std::unique_ptr<::BaseCircuitComponent>>;

    using ComponentsPerChunkMap = ::std::unordered_map<::BlockPos, ::ChunkCircuitComponentList>;

    using ComponentsPerPosMap = ::std::unordered_map<::BlockPos, ::CircuitComponentList>;

    class PendingEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::BaseCircuitComponent*                   mRawComponentPtr;
        ::std::unique_ptr<::BaseCircuitComponent> mComponent;
        ::BlockPos                                mPos;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        PendingEntry(::BlockPos const&, ::BaseCircuitComponent*);

        PendingEntry(::BlockPos const&, ::std::unique_ptr<::BaseCircuitComponent>);

        PendingEntry(::CircuitSceneGraph::PendingEntry&&) = default;

        ~PendingEntry() = default;

        ::CircuitSceneGraph::PendingEntry& operator=(::CircuitSceneGraph::PendingEntry&&) = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        PendingEntry& operator=(PendingEntry const&);
        PendingEntry();
        PendingEntry(PendingEntry const&);
#endif

#if defined(LL_PLAT_A)
        PendingEntry& operator=(PendingEntry const&);
        PendingEntry();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::BlockPos, ::std::unique_ptr<::BaseCircuitComponent>> mAllComponents;
    ::std::unordered_map<::BlockPos, ::ChunkCircuitComponentList>               mActiveComponentsPerChunk;
    ::std::unordered_map<::BlockPos, ::CircuitComponentList>                    mPowerAssociationMap;
    ::std::unordered_map<::BlockPos, ::CircuitSceneGraph::PendingEntry>         mPendingAdds;
    ::std::unordered_map<::BlockPos, ::CircuitSceneGraph::PendingEntry>         mPendingUpdates;
    ::std::unordered_map<::BlockPos, ::std::vector<::BlockPos>>                 mComponentsToReEvaluate;
    ::std::vector<::CircuitSceneGraph::PendingEntry>                            mPendingRemoves;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI CircuitSceneGraph();
#endif

    MCNAPI ~CircuitSceneGraph();

    MCNAPI void add(::BlockPos const& pos, ::std::unique_ptr<::BaseCircuitComponent> component);

#if defined(LL_PLAT_A)
    MCNAPI ::BaseCircuitComponent* getComponent(::BlockPos const& pos, ::CircuitComponentType typeID);

    MCNAPI ::BaseCircuitComponent* getFromPendingAdd(::BlockPos const& pos, ::CircuitComponentType typeID);
#endif

    MCNAPI void invalidatePos(::BlockPos const& pos);

    MCNAPI void preSetupPoweredBlocks(::ChunkPos const& chunkPos);

#if defined(LL_PLAT_A)
    MCNAPI void processPendingAdds();

    MCNAPI void processPendingUpdates(::BlockSource* region);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void remove(::BlockPos const& pos, ::BaseCircuitComponent* component);

#if defined(LL_PLAT_A)
    MCNAPI void removeComponent(::BlockPos const& pos);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void update(::BlockSource* region);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    CircuitSceneGraph() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
