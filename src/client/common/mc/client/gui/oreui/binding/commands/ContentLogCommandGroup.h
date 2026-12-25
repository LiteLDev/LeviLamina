#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/CommandGroupBase.h"
#include "mc/client/gui/oreui/binding/methods/CallableImpl.h"

namespace OreUI {

class ContentLogCommandGroup : public ::OreUI::CommandGroupBase<::OreUI::ContentLogCommandGroup> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Detail::CallableImpl<void, ::std::string, int> mLog;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ContentLogCommandGroup() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void log(::std::string const& message, int verbosity);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ContentLogCommandGroup() = default;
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
