#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/world/level/timelines/TimelineManager.h"

// auto generated forward declare list
// clang-format off
class PacketSender;
class WorldClockRegistryClient;
namespace EAS { class ClientEASManager; }
// clang-format on

class ClientTimelineManager : public ::TimelineManager {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk3dcd20;
    ::ll::UntypedStorage<8, 24> mUnk9d1dbf;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void tick(::PacketSender&) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ClientTimelineManager(
        ::Bedrock::NotNullNonOwnerPtr<::EAS::ClientEASManager>,
        ::Bedrock::NotNullNonOwnerPtr<::WorldClockRegistryClient const>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClientTimelineManager& operator=(ClientTimelineManager const&);
    ClientTimelineManager();
    ClientTimelineManager(ClientTimelineManager const&);
    // NOLINTEND
};
