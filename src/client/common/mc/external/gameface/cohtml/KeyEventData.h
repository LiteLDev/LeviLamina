#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cohtml {

struct KeyEventData {
public:
    // KeyEventData inner types define
    enum class EventLocation : LL_PLATVAL_SC(uint, int){
        Standard = 0,
        Left     = 1,
        Right    = 2,
        Numpad   = 3,
    };

    enum class EventType : LL_PLATVAL_SC(uint, int){
        Unknown = 0,
        KeyDown = 1,
        KeyUp   = 2,
        Char    = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk79ad96;
    ::ll::UntypedStorage<4, 4> mUnk246351;
    ::ll::UntypedStorage<1, 7> mUnk6e4189;
    ::ll::UntypedStorage<4, 4> mUnk55d55b;
    ::ll::UntypedStorage<1, 1> mUnk339782;
    ::ll::UntypedStorage<1, 1> mUnke1cd3d;
    ::ll::UntypedStorage<1, 1> mUnk1cea41;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    KeyEventData() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    KeyEventData& operator=(KeyEventData const&);
#endif
    // NOLINTEND
};

} // namespace cohtml
