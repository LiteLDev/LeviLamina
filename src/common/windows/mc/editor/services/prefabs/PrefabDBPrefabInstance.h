#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/EnableGetWeakRef.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/util/Mirror.h"
#include "mc/util/Rotation.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace Editor::Prefabs { class PrefabDBPrefabInstanceStructureRef; }
namespace Editor::Prefabs { class PrefabDBTemplate; }
namespace Editor::Prefabs::PrefabDBInstanceLoader::v1 { struct InstanceData; }
namespace cereal { struct ReflectionCtx; }
struct DimensionType;
// clang-format on

namespace Editor::Prefabs {

class PrefabDBPrefabInstance : public ::std::enable_shared_from_this<::Editor::Prefabs::PrefabDBPrefabInstance>,
                               public ::EnableGetWeakRef<::Editor::Prefabs::PrefabDBPrefabInstance> {
public:
    // PrefabDBPrefabInstance inner types define
    using StructureRefCIterator = ::std::_Vector_const_iterator<
        ::std::_Vector_val<::std::_Simple_types<::Editor::Prefabs::PrefabDBPrefabInstanceStructureRef>>>;

    using StructureRefIterator = ::std::_Vector_iterator<
        ::std::_Vector_val<::std::_Simple_types<::Editor::Prefabs::PrefabDBPrefabInstanceStructureRef>>>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk378857;
    ::ll::UntypedStorage<8, 16> mUnke5f6ee;
    ::ll::UntypedStorage<8, 16> mUnk15882a;
    ::ll::UntypedStorage<4, 12> mUnka6fa5e;
    ::ll::UntypedStorage<1, 1>  mUnkfaa2bb;
    ::ll::UntypedStorage<1, 1>  mUnkc6ff05;
    ::ll::UntypedStorage<8, 24> mUnk447108;
    ::ll::UntypedStorage<4, 4>  mUnk91cb0a;
    ::ll::UntypedStorage<4, 4>  mUnka972ec;
    ::ll::UntypedStorage<1, 1>  mUnk5b6077;
    ::ll::UntypedStorage<1, 1>  mUnkcf8fe6;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PrefabDBPrefabInstance(
        ::WeakRef<::Editor::Prefabs::PrefabDBTemplate> prefabTemplateRef,
        ::DimensionType                                dimensionType,
        ::Vec3 const&                                  rootPosition,
        ::Rotation                                     rotation,
        ::Mirror                                       mirror
    );

    MCNAPI PrefabDBPrefabInstance(
        ::WeakRef<::Editor::Prefabs::PrefabDBTemplate>                     prefabTemplateRef,
        ::Editor::Prefabs::PrefabDBInstanceLoader::v1::InstanceData const& data,
        ::DimensionType                                                    dimensionType
    );

    MCNAPI ~PrefabDBPrefabInstance();

    MCNAPI ::Editor::Prefabs::PrefabDBInstanceLoader::v1::InstanceData saveToFileData() const;

    MCNAPI void updateFromTemplate(::WeakRef<::Editor::Prefabs::PrefabDBTemplate> templateRef);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PrefabDBPrefabInstance() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PrefabDBPrefabInstance& operator=(PrefabDBPrefabInstance const&);
    PrefabDBPrefabInstance(PrefabDBPrefabInstance const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::WeakRef<::Editor::Prefabs::PrefabDBTemplate> prefabTemplateRef,
        ::DimensionType                                dimensionType,
        ::Vec3 const&                                  rootPosition,
        ::Rotation                                     rotation,
        ::Mirror                                       mirror
    );

    MCNAPI void* $constructor(
        ::WeakRef<::Editor::Prefabs::PrefabDBTemplate>                     prefabTemplateRef,
        ::Editor::Prefabs::PrefabDBInstanceLoader::v1::InstanceData const& data,
        ::DimensionType                                                    dimensionType
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Prefabs
