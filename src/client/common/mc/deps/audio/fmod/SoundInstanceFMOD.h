#pragma once

#include "mc/_HeaderOutputPredefine.h"

#if defined(LL_PLAT_C)
class SoundInstanceFMOD : public ::ll::UntypedStorage<8, 184>
#else
class alignas(8) SoundInstanceFMOD : public ::ll::UntypedStorage<4, 164>
#endif
{
public:
    // SoundInstanceFMOD inner types define
    enum class State : int {
        Loading  = 0,
        Playing  = 1,
        Finished = 2,
    };
};
