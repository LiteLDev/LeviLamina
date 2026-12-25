#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/CommandGroupBase.h"
#include "mc/client/gui/oreui/binding/methods/CallableImpl.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class InboxSurface;
namespace OreUI { class GameDependencies; }
// clang-format on

namespace OreUI {

class InboxCommandGroup : public ::OreUI::CommandGroupBase<::OreUI::InboxCommandGroup> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NonOwnerPointer<::InboxSurface>                                       mInboxSurface;
    ::OreUI::Detail::CallableImpl<void, ::std::string, ::std::string, ::std::string> mReportClick;
    ::OreUI::Detail::CallableImpl<void, ::std::string, ::std::string, ::std::string> mReportSubmit;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~InboxCommandGroup() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit InboxCommandGroup(::OreUI::GameDependencies const& game);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InboxCommandGroup();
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
