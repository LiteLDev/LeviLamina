#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/Mirror.h"
#include "mc/util/Rotation.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace cereal { struct ReflectionCtx; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Prefabs {

class VisiblePrefabInstance {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk62dd8f;
    ::ll::UntypedStorage<8, 16> mUnk3041e3;
    ::ll::UntypedStorage<4, 12> mUnk9b4eb5;
    ::ll::UntypedStorage<1, 1>  mUnk84635b;
    ::ll::UntypedStorage<1, 1>  mUnk50688f;
    ::ll::UntypedStorage<8, 24> mUnkb60c38;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~VisiblePrefabInstance();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    VisiblePrefabInstance() = default;

    VisiblePrefabInstance(::mce::UUID, ::mce::UUID, ::Vec3 const&, ::Mirror, ::Rotation);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VisiblePrefabInstance& operator=(VisiblePrefabInstance const&);
    VisiblePrefabInstance(VisiblePrefabInstance const&);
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

} // namespace Editor::Prefabs
