#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Minecraft;
#endif
// clang-format on

class CodeBuilderServerCommands {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void setupStandardServer(::Minecraft& server, ::std::string const& networkCommands);
#endif
    // NOLINTEND
};
