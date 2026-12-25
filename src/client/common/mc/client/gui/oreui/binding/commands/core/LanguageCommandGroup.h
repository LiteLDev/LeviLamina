#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/CommandGroupBase.h"
#include "mc/client/gui/oreui/binding/methods/CallableImpl.h"

namespace OreUI {

class LanguageCommandGroup : public ::OreUI::CommandGroupBase<::OreUI::LanguageCommandGroup> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Detail::CallableImpl<::std::string, ::std::string, ::std::vector<::std::string>> mTranslate;
    ::OreUI::Detail::CallableImpl<::std::string, int64>                                       mFormatDate;
    ::OreUI::Detail::CallableImpl<::std::string, int64>                                       mGetHowLongAgoAsString;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LanguageCommandGroup() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LanguageCommandGroup() = default;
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
