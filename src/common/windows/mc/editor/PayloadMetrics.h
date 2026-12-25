#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Network {

struct PayloadMetrics {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkea3361;
    ::ll::UntypedStorage<8, 8> mUnkd33e43;
    ::ll::UntypedStorage<8, 8> mUnka920a8;
    ::ll::UntypedStorage<8, 8> mUnk729f3f;
    ::ll::UntypedStorage<8, 8> mUnkbe0aee;
    ::ll::UntypedStorage<8, 8> mUnkcce28e;
    ::ll::UntypedStorage<8, 8> mUnk8c1ef8;
    ::ll::UntypedStorage<8, 8> mUnk934f76;
    ::ll::UntypedStorage<8, 8> mUnkbcbc38;
    ::ll::UntypedStorage<8, 8> mUnk5bce95;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PayloadMetrics& operator=(PayloadMetrics const&);
    PayloadMetrics();
    // NOLINTEND
};

} // namespace Editor::Network
