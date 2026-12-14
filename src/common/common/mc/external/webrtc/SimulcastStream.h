#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/ScalabilityMode.h"
#endif

namespace webrtc {

struct SimulcastStream {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkc89ab9;
    ::ll::UntypedStorage<4, 4> mUnk90163a;
    ::ll::UntypedStorage<4, 4> mUnk195b2e;
    ::ll::UntypedStorage<1, 1> mUnke456cf;
    ::ll::UntypedStorage<4, 4> mUnk37bdcf;
    ::ll::UntypedStorage<4, 4> mUnkc76e76;
    ::ll::UntypedStorage<4, 4> mUnkd0cb83;
    ::ll::UntypedStorage<4, 4> mUnk2a8fef;
    ::ll::UntypedStorage<1, 1> mUnk59f1e9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI uchar GetNumberOfTemporalLayers() const;

    MCNAPI ::std::optional<::webrtc::ScalabilityMode> GetScalabilityMode() const;

    MCNAPI void SetNumberOfTemporalLayers(uchar n);

    MCNAPI bool operator==(::webrtc::SimulcastStream const& other) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SimulcastStream& operator=(SimulcastStream const&);
    SimulcastStream();
#endif
    // NOLINTEND
};

} // namespace webrtc
