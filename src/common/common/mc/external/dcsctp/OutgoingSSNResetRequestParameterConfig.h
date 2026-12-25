#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/external/dcsctp/ParameterConfig.h"
#endif

namespace dcsctp {

#if !defined(LL_PLAT_A)
struct OutgoingSSNResetRequestParameterConfig
#else
struct OutgoingSSNResetRequestParameterConfig : public ::dcsctp::ParameterConfig
#endif
{
};

} // namespace dcsctp
