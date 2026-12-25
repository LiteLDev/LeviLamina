#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/CommandGroupBase.h"
#include "mc/client/gui/oreui/binding/methods/CallableImpl.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class GameDependencies; }
namespace Parties { class PartySystem; }
// clang-format on

namespace OreUI {

class PartyChatCommandGroup : public ::OreUI::CommandGroupBase<::OreUI::PartyChatCommandGroup> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NonOwnerPointer<::Parties::PartySystem> mPartySystem;
    ::OreUI::Detail::CallableImpl<void>                mSendComposedMessage;
    ::OreUI::Detail::CallableImpl<void, ::std::string> mSetComposedMessage;
    ::OreUI::Detail::CallableImpl<void, bool>          mSetIsOpen;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PartyChatCommandGroup() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit PartyChatCommandGroup(::OreUI::GameDependencies const& game);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PartyChatCommandGroup();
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
