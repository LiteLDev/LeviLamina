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
class PacketSender;
class WorldClock;
class WorldClockRegistryServer;
namespace EAS { class ServerEASManager; }
// clang-format on

class ServerTimeline : public ::Timeline {
public:
    // ServerTimeline inner types declare
    // clang-format off
    class Builder;
    // clang-format on

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk95274a;
    ::ll::UntypedStorage<4, 8>  mUnkb5275d;
    ::ll::UntypedStorage<1, 1>  mUnk4d220e;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void tick(::PacketSender&) /*override*/;

    virtual void _initialize() /*override*/;

    virtual void _phaseChangedWithoutTransition(::std::string const&, ::std::string const&) /*override*/;

    virtual void _phaseTransitionStarted(::std::string const&, ::std::string const&, int, int) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServerTimeline(::ServerTimeline const&) = default;

    ServerTimeline(::ServerTimeline&&) = default;

    ServerTimeline(
        ::std::string const&,
        ::Bedrock::NonOwnerPointer<::WorldClock>,
        ::DimensionType,
        ::Bedrock::NonOwnerPointer<::EAS::ServerEASManager>
    );

    ::ServerTimeline& operator=(::ServerTimeline const&) = default;

    ::ServerTimeline& operator=(::ServerTimeline&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerTimeline();
    // NOLINTEND
};

class ServerTimeline::Builder {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(248, 232)> mUnk7640b6;
    ::ll::UntypedStorage<8, 24>                      mUnk505966;
    ::ll::UntypedStorage<8, 24>                      mUnk8010b7;
    ::ll::UntypedStorage<8, 24>                      mUnkdc808d;
    ::ll::UntypedStorage<4, 8>                       mUnk54c6f6;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnkbfbde5;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Builder(
        ::std::string const&,
        ::std::string const&,
        ::DimensionType,
        ::Bedrock::NotNullNonOwnerPtr<::EAS::ServerEASManager>,
        ::Bedrock::NotNullNonOwnerPtr<::WorldClockRegistryServer>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Builder& operator=(Builder const&);
    Builder();
    // NOLINTEND
};
