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

class VisiblePrefabInstanceStructureRef {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk5e7378;
    ::ll::UntypedStorage<8, 16> mUnke649a2;
    ::ll::UntypedStorage<4, 12> mUnk3beb6e;
    ::ll::UntypedStorage<1, 1>  mUnkcc7d51;
    ::ll::UntypedStorage<1, 1>  mUnkd74e22;
    ::ll::UntypedStorage<4, 12> mUnk329d2d;
    ::ll::UntypedStorage<4, 12> mUnk383cf0;
    ::ll::UntypedStorage<4, 12> mUnk460e6b;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    VisiblePrefabInstanceStructureRef() = default;

    VisiblePrefabInstanceStructureRef(
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::Vec3 const&,
        ::Rotation,
        ::Mirror,
        ::Vec3 const&,
        ::Vec3 const&,
        ::Vec3 const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VisiblePrefabInstanceStructureRef& operator=(VisiblePrefabInstanceStructureRef const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND
};

} // namespace Editor::Prefabs

namespace Editor::Prefabs {

// free functions
// NOLINTBEGIN
MCNAPI bool operator==(
    ::Editor::Prefabs::VisiblePrefabInstanceStructureRef const&,
    ::Editor::Prefabs::VisiblePrefabInstanceStructureRef const&
);
// NOLINTEND

} // namespace Editor::Prefabs
