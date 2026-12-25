#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/external/dcsctp/ChunkConfig.h"
#endif

namespace dcsctp {

#if !defined(LL_PLAT_A)
struct HeartbeatAckChunkConfig
#else
struct HeartbeatAckChunkConfig : public ::dcsctp::ChunkConfig
#endif
{
};

} // namespace dcsctp
