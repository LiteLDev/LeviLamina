#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/util/Mirror.h"
#include "mc/util/Rotation.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Prefabs { class PrefabDBPrefabInstance; }
namespace Editor::Prefabs { class PrefabDBTemplate; }
namespace Editor::Prefabs::PrefabDBInstanceLoader::v1 { struct InstanceStructureRef; }
namespace cereal { struct ReflectionCtx; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Prefabs {

class PrefabDBPrefabInstanceStructureRef {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk271e42;
    ::ll::UntypedStorage<8, 8>  mUnk58f7fb;
    ::ll::UntypedStorage<8, 16> mUnk3ed147;
    ::ll::UntypedStorage<8, 16> mUnk59dd3e;
    ::ll::UntypedStorage<1, 1>  mUnk37dd15;
    ::ll::UntypedStorage<1, 1>  mUnk365764;
    ::ll::UntypedStorage<1, 1>  mUnkea2832;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PrefabDBPrefabInstanceStructureRef() = default;

    PrefabDBPrefabInstanceStructureRef(
        ::WeakRef<::Editor::Prefabs::PrefabDBTemplate>,
        ::Editor::Prefabs::PrefabDBPrefabInstance*,
        ::mce::UUID const&,
        ::mce::UUID const&,
        ::Mirror,
        ::Rotation
    );

    PrefabDBPrefabInstanceStructureRef(
        ::WeakRef<::Editor::Prefabs::PrefabDBTemplate>,
        ::Editor::Prefabs::PrefabDBPrefabInstance*,
        ::Editor::Prefabs::PrefabDBInstanceLoader::v1::InstanceStructureRef const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PrefabDBPrefabInstanceStructureRef& operator=(PrefabDBPrefabInstanceStructureRef const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND
};

} // namespace Editor::Prefabs
