#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/world/level/timelines/TimelineManager.h"

// auto generated forward declare list
// clang-format off
class PacketSender;
class WorldClockRegistryServer;
namespace EAS { class ServerEASManager; }
// clang-format on

class ServerTimelineManager : public ::TimelineManager {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk827fcf;
    ::ll::UntypedStorage<8, 24> mUnk673493;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void tick(::PacketSender&) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServerTimelineManager(
        ::Bedrock::NotNullNonOwnerPtr<::EAS::ServerEASManager>,
        ::Bedrock::NotNullNonOwnerPtr<::WorldClockRegistryServer>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerTimelineManager& operator=(ServerTimelineManager const&);
    ServerTimelineManager();
    ServerTimelineManager(ServerTimelineManager const&);
    // NOLINTEND
};
