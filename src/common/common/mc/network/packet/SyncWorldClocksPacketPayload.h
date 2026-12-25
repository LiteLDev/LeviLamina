#pragma once

#include "mc/_HeaderOutputPredefine.h"

#include "mc/network/packet/SyncWorldClockStateData.h"
#include "mc/world/level/clock/TimeMarkerData.h"
#include "mc/world/level/clock/WorldClockData.h"

// auto generated forward declare list
// clang-format off
struct SyncWorldClockStateData;
struct TimeMarkerData;
struct WorldClockData;
// clang-format on

struct SyncWorldClocksPacketPayload {
public:
    // SyncWorldClocksPacketPayload inner types declare
    // clang-format off
    struct AddTimeMarkerData;
    struct InitializeRegistryData;
    struct RemoveTimeMarkerData;
    struct SyncStateData;
    // clang-format on

    // SyncWorldClocksPacketPayload inner types define
    using SyncWorldClocksPacketData = ::std::variant<
        ::SyncWorldClocksPacketPayload::SyncStateData,
        ::SyncWorldClocksPacketPayload::InitializeRegistryData,
        ::SyncWorldClocksPacketPayload::AddTimeMarkerData,
        ::SyncWorldClocksPacketPayload::RemoveTimeMarkerData>;

    struct AddTimeMarkerData {
    public:
        // member variables
        // NOLINTBEGIN
        uint64                          mClockId;
        ::std::vector<::TimeMarkerData> mTimeMarkers;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI bool operator==(::SyncWorldClocksPacketPayload::AddTimeMarkerData const& rhs) const;
        // NOLINTEND
    };

    struct InitializeRegistryData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::WorldClockData> mClockData;
        // NOLINTEND
    };

    struct RemoveTimeMarkerData {
    public:
        // member variables
        // NOLINTBEGIN
        uint64                mClockId;
        ::std::vector<uint64> mTimeMarkerIds;
        // NOLINTEND
    };

    struct SyncStateData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::SyncWorldClockStateData> mClockData;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<
        ::SyncWorldClocksPacketPayload::SyncStateData,
        ::SyncWorldClocksPacketPayload::InitializeRegistryData,
        ::SyncWorldClocksPacketPayload::AddTimeMarkerData,
        ::SyncWorldClocksPacketPayload::RemoveTimeMarkerData>
        mData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit SyncWorldClocksPacketPayload(::std::vector<::SyncWorldClockStateData> clockData);

    MCNAPI explicit SyncWorldClocksPacketPayload(::std::vector<::WorldClockData> clockData);

    MCNAPI SyncWorldClocksPacketPayload(uint64 clockId, ::std::vector<::TimeMarkerData> timeMarkerData);

    MCNAPI SyncWorldClocksPacketPayload(uint64 clockId, ::std::vector<uint64> timeMarkerIds);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SyncWorldClocksPacketPayload() = default;

#if !defined(LL_PLAT_A)
    explicit SyncWorldClocksPacketPayload(::std::vector<::SyncWorldClockStateData> clockData);

    explicit SyncWorldClocksPacketPayload(::std::vector<::WorldClockData> clockData);

    SyncWorldClocksPacketPayload(uint64 clockId, ::std::vector<::TimeMarkerData> timeMarkerData);

    SyncWorldClocksPacketPayload(uint64 clockId, ::std::vector<uint64> timeMarkerIds);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::vector<::SyncWorldClockStateData> clockData);

    MCNAPI void* $constructor(::std::vector<::WorldClockData> clockData);

    MCNAPI void* $constructor(uint64 clockId, ::std::vector<::TimeMarkerData> timeMarkerData);

    MCNAPI void* $constructor(uint64 clockId, ::std::vector<uint64> timeMarkerIds);
#endif
    // NOLINTEND
};
