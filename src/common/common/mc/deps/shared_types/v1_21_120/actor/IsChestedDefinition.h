#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/ActorFlagDefinition.h"

namespace SharedTypes::v1_21_120 {

struct IsChestedDefinition
: public ::SharedTypes::ActorFlagDefinition<::SharedTypes::v1_21_120::IsChestedDefinition, (::ActorFlags)36> {
public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();

    MCNAPI static ::std::string_view const& TITLE();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_120
