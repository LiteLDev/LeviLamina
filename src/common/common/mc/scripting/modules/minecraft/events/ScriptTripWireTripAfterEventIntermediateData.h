#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Dimension;
namespace ScriptModuleMinecraft { struct ScriptActorData; }
struct TripWireTripEvent;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptTripWireTripAfterEventIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::Dimension&                                                             mDimension;
    ::BlockPos const                                                         mPos;
    bool                                                                     mIsPowered;
    ::std::vector<::std::optional<::ScriptModuleMinecraft::ScriptActorData>> mSources;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptTripWireTripAfterEventIntermediateData(::TripWireTripEvent const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptTripWireTripAfterEventIntermediateData& operator=(ScriptTripWireTripAfterEventIntermediateData const&);
    ScriptTripWireTripAfterEventIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
