#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class ILiveViewCollectionConsumer; }
namespace OreUI { class ILiveViewCollectionPublisher; }
// clang-format on

namespace OreUI {

struct LiveViewCollection {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::ILiveViewCollectionPublisher> mPublisher;
    ::std::unique_ptr<::OreUI::ILiveViewCollectionConsumer>  mConsumer;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~LiveViewCollection();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
