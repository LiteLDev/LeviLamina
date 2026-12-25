#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class PacketSender;
namespace EAS { class EASManager; }
// clang-format on

class TimelineManager {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk1debe2;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TimelineManager() = default;

    virtual void tick(::PacketSender&) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit TimelineManager(::Bedrock::NotNullNonOwnerPtr<::EAS::EASManager>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TimelineManager& operator=(TimelineManager const&);
    TimelineManager();
    TimelineManager(TimelineManager const&);
    // NOLINTEND
};
