#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/commands/CommandPosition.h"

class CommandPositionFloat : public ::CommandPosition {
public:
    using CommandPosition::CommandPosition;
};
#if !defined(LL_PLAT_A)

// clang-format off
template <>
MCAPI ::ll::type_id_ref Bedrock::typeid_storage_impl<class CommandRegistry, ::CommandPositionFloat>();
// clang-format on
#endif
