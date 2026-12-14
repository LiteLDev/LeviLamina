#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/ActorFlagCustomInitDefinition.h"

namespace SharedTypes::v1_26_40 {

struct CannotBeAttackedDefinition
: public ::SharedTypes::ActorFlagCustomInitDefinition<::SharedTypes::v1_26_40::CannotBeAttackedDefinition> {
public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();

    MCNAPI static ::std::string_view const& TITLE();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_40
