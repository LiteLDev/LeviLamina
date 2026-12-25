#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Network {

struct PayloadSenderContext {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 176> mUnk8c58f4;
    ::ll::UntypedStorage<1, 1>   mUnk695fbd;
    ::ll::UntypedStorage<8, 16>  mUnk9a67b7;
    ::ll::UntypedStorage<8, 24>  mUnk1e69af;
    ::ll::UntypedStorage<1, 1>   mUnk999f99;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PayloadSenderContext& operator=(PayloadSenderContext const&);
    PayloadSenderContext();
    // NOLINTEND
};

} // namespace Editor::Network
