#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace Parties { class IPartyProvider; }
// clang-format on

namespace OreUI {

class CurrentPartyQuery {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NonOwnerPointer<::Parties::IPartyProvider> mPartyProvider;
    ::Bedrock::PubSub::Subscription                       mPartySubscription;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~CurrentPartyQuery();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CurrentPartyQuery() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
