#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor {

struct HotbarCollectionSnapshot {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnk7e2e60;
    ::ll::UntypedStorage<8, 24> mUnk460fa9;
    ::ll::UntypedStorage<8, 48> mUnk3cea8d;
    ::ll::UntypedStorage<8, 8>  mUnk73487a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~HotbarCollectionSnapshot();

    MCNAPI ::Editor::HotbarCollectionSnapshot& operator=(::Editor::HotbarCollectionSnapshot&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HotbarCollectionSnapshot& operator=(HotbarCollectionSnapshot const&);
    HotbarCollectionSnapshot();
    HotbarCollectionSnapshot(HotbarCollectionSnapshot const&);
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
