#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class VideoBitrateAllocation {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>   mUnk8118ce;
    ::ll::UntypedStorage<4, 160> mUnkb58f5f;
    ::ll::UntypedStorage<1, 1>   mUnk31ebe8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI VideoBitrateAllocation();

    MCNAPI uint GetBitrate(uint64 spatial_index, uint64 temporal_index) const;

    MCNAPI ::std::vector<::std::optional<::webrtc::VideoBitrateAllocation>> GetSimulcastAllocations() const;

#if defined(LL_PLAT_A)
    MCNAPI uint GetSpatialLayerSum(uint64 spatial_index) const;

    MCNAPI ::std::vector<uint> GetTemporalLayerAllocation(uint64 spatial_index) const;

    MCNAPI uint GetTemporalLayerSum(uint64 spatial_index, uint64 temporal_index) const;
#endif

    MCNAPI bool HasBitrate(uint64 spatial_index, uint64 temporal_index) const;

#if defined(LL_PLAT_A)
    MCNAPI bool IsSpatialLayerUsed(uint64 spatial_index) const;
#endif

    MCNAPI bool SetBitrate(uint64 spatial_index, uint64 temporal_index, uint bitrate_bps);

    MCNAPI ::std::string ToString() const;

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::webrtc::VideoBitrateAllocation const& other) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VideoBitrateAllocation& operator=(VideoBitrateAllocation const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND
};

} // namespace webrtc
