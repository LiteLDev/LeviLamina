#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Player;
namespace ScriptModuleParties { struct ScriptPartyInfo; }
// clang-format on

namespace ScriptModuleParties {

struct ScriptPartyChangedIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(96, 88)> mUnkec4ccb;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnk8062f4;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPartyChangedIntermediateData(::Player const&, ::std::optional<::ScriptModuleParties::ScriptPartyInfo>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPartyChangedIntermediateData& operator=(ScriptPartyChangedIntermediateData const&);
    ScriptPartyChangedIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleParties
