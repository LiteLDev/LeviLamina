#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/social/PlayerProfile.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub { template <typename T0, typename T1, auto T2> class Publisher; }
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace Social { struct PlayerIdentifier; }
// clang-format on

namespace Social {

struct PlayerProfileInternal : public ::Social::PlayerProfile {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::Bedrock::PubSub::
                          Publisher<void(::Social::PlayerIdentifier), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>>
        notifyChangeSubscribers;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlayerProfileInternal() = default;
    // NOLINTEND
};

} // namespace Social
