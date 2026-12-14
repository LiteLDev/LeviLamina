#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/core/string/HashedString.h"
#endif
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/world/eas/attributes/NoiseAlignment.h"
#include "mc/world/eas/attributes/NoiseAlignmentType.h"
#include "mc/world/level/clock/TimeMarker.h"
#include "mc/world/level/dimension/DimensionType.h"
#include "mc/world/level/timelines/AttributeLayerTrack.h"
#include "mc/world/level/timelines/AttributeTrack.h"
#include "mc/world/level/timelines/Timeline.h"
#include "mc/world/level/timelines/TimelinePhase.h"

// auto generated forward declare list
// clang-format off
class WorldClock;
// clang-format on

class ClientTimeline : public ::Timeline {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    ClientTimeline(::std::string const&, ::Bedrock::NonOwnerPointer<::WorldClock>, ::DimensionType);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClientTimeline();
    // NOLINTEND
};
