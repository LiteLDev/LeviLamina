#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Player;
namespace ScriptModuleParties { struct ScriptPartyInfo; }
// clang-format on

namespace ScriptModuleParties {

struct ScriptPartyDestinationCookieResponseIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk32a1f6;
    ::ll::UntypedStorage<1, 1>                     mUnkbd4c77;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(96, 88)> mUnk452648;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk8b0b48;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPartyDestinationCookieResponseIntermediateData(
        ::std::string const&,
        bool,
        ::Player const&,
        ::ScriptModuleParties::ScriptPartyInfo
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPartyDestinationCookieResponseIntermediateData&
    operator=(ScriptPartyDestinationCookieResponseIntermediateData const&);
    ScriptPartyDestinationCookieResponseIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleParties
