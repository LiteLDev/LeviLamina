#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/EntityNetId.h"
#include "mc/deps/nbt/CompoundTag.h"
#include "mc/resources/MinEngineVersion.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/dimension/DimensionType.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

struct AddVolumeEntityPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::CompoundTag      mComponents;
    ::std::string      mJsonIdentifier;
    ::std::string      mInstanceName;
    ::BlockPos         mMinBounds;
    ::BlockPos         mMaxBounds;
    ::DimensionType    mDimensionType;
    ::MinEngineVersion mMinEngineVersion;
    ::EntityNetId      mEntityNetId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AddVolumeEntityPacketPayload(
        ::EntityContext const&    entity,
        ::CompoundTag             components,
        ::MinEngineVersion const& minEngineVersion
    );

    MCNAPI AddVolumeEntityPacketPayload(::AddVolumeEntityPacketPayload const& other);

    MCNAPI ~AddVolumeEntityPacketPayload();

#if !defined(LL_PLAT_A)
    MCNAPI ::AddVolumeEntityPacketPayload& operator=(::AddVolumeEntityPacketPayload const& other);

    MCNAPI ::AddVolumeEntityPacketPayload& operator=(::AddVolumeEntityPacketPayload&& other);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AddVolumeEntityPacketPayload() = default;

    AddVolumeEntityPacketPayload(::AddVolumeEntityPacketPayload&&) = default;

#if defined(LL_PLAT_A)
    ::AddVolumeEntityPacketPayload& operator=(::AddVolumeEntityPacketPayload const& other) = default;

    ::AddVolumeEntityPacketPayload& operator=(::AddVolumeEntityPacketPayload&& other) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::EntityContext const& entity, ::CompoundTag components, ::MinEngineVersion const& minEngineVersion);

    MCNAPI void* $constructor(::AddVolumeEntityPacketPayload const& other);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
