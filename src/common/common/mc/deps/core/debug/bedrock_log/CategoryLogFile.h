#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/diagnostics/bedrock_log/LogChannel.h"

namespace BedrockLog {

struct CategoryLogFile {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                 mUnk57002d;
    ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(4, 8)> mUnk4efdeb;
    ::ll::UntypedStorage<4, 4>                                     mUnka91098;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void AddChannel(::BedrockLog::LogChannel channel);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CategoryLogFile& operator=(CategoryLogFile const&);
    CategoryLogFile();
#endif
    // NOLINTEND
};

} // namespace BedrockLog
