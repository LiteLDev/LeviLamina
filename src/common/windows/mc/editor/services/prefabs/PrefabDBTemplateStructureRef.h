#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/EnableGetWeakRef.h"
#include "mc/util/Mirror.h"
#include "mc/util/Rotation.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace Editor::Prefabs::PrefabDBTemplateLoader::v1 { struct StructureRef; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Prefabs {

class PrefabDBTemplateStructureRef
: public ::std::enable_shared_from_this<::Editor::Prefabs::PrefabDBTemplateStructureRef>,
  public ::EnableGetWeakRef<::Editor::Prefabs::PrefabDBTemplateStructureRef> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk853123;
    ::ll::UntypedStorage<8, 16> mUnk3b9733;
    ::ll::UntypedStorage<4, 12> mUnk77ae2d;
    ::ll::UntypedStorage<1, 1>  mUnk916306;
    ::ll::UntypedStorage<1, 1>  mUnk134828;
    ::ll::UntypedStorage<4, 12> mUnkca3b95;
    ::ll::UntypedStorage<4, 12> mUnk33efaf;
    ::ll::UntypedStorage<4, 12> mUnk5f9ab3;
    ::ll::UntypedStorage<1, 1>  mUnkd7449c;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PrefabDBTemplateStructureRef() = default;

    PrefabDBTemplateStructureRef(::Editor::Prefabs::PrefabDBTemplateStructureRef const&) = default;

    PrefabDBTemplateStructureRef(::Editor::Prefabs::PrefabDBTemplateStructureRef&&) = default;

    PrefabDBTemplateStructureRef(
        ::mce::UUID const&,
        ::Vec3 const&,
        ::Rotation,
        ::Mirror,
        ::std::optional<::Vec3> const&,
        ::std::optional<::Vec3> const&,
        ::std::optional<::Vec3> const&
    );

    explicit PrefabDBTemplateStructureRef(::Editor::Prefabs::PrefabDBTemplateLoader::v1::StructureRef const&);

    ::Editor::Prefabs::PrefabDBTemplateStructureRef&
    operator=(::Editor::Prefabs::PrefabDBTemplateStructureRef const&) = default;

    ::Editor::Prefabs::PrefabDBTemplateStructureRef&
    operator=(::Editor::Prefabs::PrefabDBTemplateStructureRef&&) = default;
    // NOLINTEND
};

} // namespace Editor::Prefabs
