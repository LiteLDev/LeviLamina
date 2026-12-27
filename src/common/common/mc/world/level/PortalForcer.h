#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/Random.h"
#include "mc/world/level/dimension/DimensionType.h"
#include "mc/world/level/saveddata/SavedData.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BaseGameVersion;
class BlockPos;
class BlockSource;
class CompoundTag;
class Level;
class PortalRecord;
class PortalShape;
struct DimensionTransitionComponent;
// clang-format on

class PortalForcer : public ::SavedData {
public:
    // PortalForcer inner types declare
    // clang-format off
#if !defined(LL_PLAT_A)
    class PortalPosition;
#endif
    // clang-format on

    // PortalForcer inner types define
#if !defined(LL_PLAT_A)
    using CachedPortalMap = ::std::unordered_map<::BlockPos, ::PortalForcer::PortalPosition>;
#endif

    using PortalRecordSet = ::std::unordered_set<::PortalRecord>;

#if !defined(LL_PLAT_A)
    class PortalPosition {};
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::Level&                                                                    mLevel;
    ::Random                                                                    mRandom;
    ::std::unordered_map<::DimensionType, ::std::unordered_set<::PortalRecord>> mPortalRecords;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void deserialize(::CompoundTag const& tag) /*override*/;

    virtual void serialize(::CompoundTag& tag) const /*override*/;

#if defined(LL_PLAT_A)
    virtual ~PortalForcer() /*override*/;
#else
    virtual ~PortalForcer() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit PortalForcer(::Level& level);

#if !defined(LL_PLAT_A)
    MCNAPI ::std::optional<::PortalRecord> _findPortal(
        ::DimensionType   dimensionId,
        ::BlockPos const& centerBlockPos,
        int               radius,
        ::BlockPos&       targetBlockPos
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::PortalRecord> _findPortal(
        ::DimensionType   dimensionId,
        ::BlockPos const& centerBlockPos,
        int const         radius,
        ::BlockPos&       targetBlockPos
    ) const;

    MCNAPI ::PortalRecord const& addPortalRecord(::DimensionType dimensionType, ::PortalRecord toAdd);

    MCNAPI ::PortalRecord const& addPortalRecord(::DimensionType dimensionType, ::PortalShape const& shape);

    MCNAPI bool findPortal(
        ::DimensionType   dimensionId,
        ::BlockPos const& centerBlockPos,
        int const         radius,
        ::BlockPos&       targetBlockPos
    ) const;
#endif

    MCNAPI void force(::Actor& entity, ::DimensionTransitionComponent const& portalEntranceComponent);

#if defined(LL_PLAT_A)
    MCNAPI bool portalRecordExists(::DimensionType dimensionType, ::PortalRecord const& record) const;
#endif

    MCNAPI void removeMisalignedPortalRecords(
        ::BlockSource&        region,
        ::PortalShape const&  referenceShape,
        ::PortalRecord const& referenceRecord
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void removePortalRecord(::BlockSource& source, ::BlockPos const& pos);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PortalForcer& operator=(PortalForcer const&);
    PortalForcer();
    PortalForcer(PortalForcer const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::BaseGameVersion const& MIN_PORTAL_REPLACE_BLOCK_FIX_VERSION();

    MCNAPI static ::std::string const& PORTAL_FILE_ID();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Level& level);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $deserialize(::CompoundTag const& tag);

    MCNAPI void $serialize(::CompoundTag& tag) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
