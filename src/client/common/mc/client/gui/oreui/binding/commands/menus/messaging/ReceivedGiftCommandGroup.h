#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/CommandGroupBase.h"
#include "mc/client/gui/oreui/binding/methods/CallableImpl.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace Marketplace { class ReceivedGiftsManager; }
namespace OreUI { class GameDependencies; }
// clang-format on

namespace OreUI {

class ReceivedGiftCommandGroup : public ::OreUI::CommandGroupBase<::OreUI::ReceivedGiftCommandGroup> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NonOwnerPointer<::Marketplace::ReceivedGiftsManager> mReceivedGiftsManager;
    ::OreUI::Detail::CallableImpl<void, ::std::string>              mAcceptGift;
    ::OreUI::Detail::CallableImpl<void, ::std::string>              mDeclineGift;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ReceivedGiftCommandGroup() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ReceivedGiftCommandGroup(::OreUI::GameDependencies const& game);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReceivedGiftCommandGroup();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::GameDependencies const& game);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
