#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor {

struct HotbarSnapshot {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48>  mUnk60e7b1;
    ::ll::UntypedStorage<8, 40>  mUnk428e7e;
    ::ll::UntypedStorage<8, 864> mUnk888be4;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~HotbarSnapshot();

#if defined(LL_PLAT_C)
    MCNAPI bool operator==(::Editor::HotbarSnapshot const& other) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HotbarSnapshot& operator=(HotbarSnapshot const&);
    HotbarSnapshot();
    HotbarSnapshot(HotbarSnapshot const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor
