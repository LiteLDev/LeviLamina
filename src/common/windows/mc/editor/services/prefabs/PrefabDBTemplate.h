#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/EnableGetWeakRef.h"
#include "mc/deps/game_refs/StackRefResult.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/editor/PrefabSource.h"
#include "mc/util/Mirror.h"
#include "mc/util/Rotation.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace Editor::Prefabs { class PrefabDBTemplateStructureRef; }
namespace Editor::Prefabs::PrefabDBTemplateLoader::v1 { struct TemplateData; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Prefabs {

class PrefabDBTemplate : public ::std::enable_shared_from_this<::Editor::Prefabs::PrefabDBTemplate>,
                         public ::EnableGetWeakRef<::Editor::Prefabs::PrefabDBTemplate> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk3b5de0;
    ::ll::UntypedStorage<8, 32> mUnka257a1;
    ::ll::UntypedStorage<8, 32> mUnk2deac3;
    ::ll::UntypedStorage<8, 32> mUnk35627c;
    ::ll::UntypedStorage<8, 32> mUnk58d715;
    ::ll::UntypedStorage<8, 24> mUnkf36db3;
    ::ll::UntypedStorage<8, 24> mUnk165ecd;
    ::ll::UntypedStorage<4, 4>  mUnk574af0;
    ::ll::UntypedStorage<4, 4>  mUnkf43286;
    ::ll::UntypedStorage<1, 1>  mUnke8f8ec;
    ::ll::UntypedStorage<4, 4>  mUnkd6e8d0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PrefabDBTemplate(
        ::std::string const&                name,
        ::std::string const&                displayName,
        ::std::string const&                description,
        ::std::string const&                notes,
        ::std::vector<::std::string> const& tags,
        ::Editor::Prefabs::PrefabSource     source
    );

    MCNAPI PrefabDBTemplate(
        ::Editor::Prefabs::PrefabSource                                    source,
        ::Editor::Prefabs::PrefabDBTemplateLoader::v1::TemplateData const& fileData
    );

    MCNAPI ::WeakRef<::Editor::Prefabs::PrefabDBTemplateStructureRef> addStructureRef(
        ::mce::UUID const& structureTemplateId,
        ::Vec3 const&      instanceOffset,
        ::Rotation         instanceRotation,
        ::Mirror           instanceMirror,
        ::Vec3 const&      structureSize,
        ::Vec3 const&      structureOffset,
        ::Vec3 const&      structureNormalizedOrigin
    );

    MCNAPI bool clone(::Editor::Prefabs::PrefabDBTemplate const& other);

    MCNAPI void forEachStructureRef(
        ::std::function<void(::StackRefResult<::Editor::Prefabs::PrefabDBTemplateStructureRef const>)> callback
    ) const;

    MCNAPI void forEachStructureRef(
        ::std::function<void(::StackRefResult<::Editor::Prefabs::PrefabDBTemplateStructureRef>)> callback
    );

    MCNAPI ::WeakRef<::Editor::Prefabs::PrefabDBTemplateStructureRef>
    getStructureRef(::mce::UUID const& prefabStructureId);

    MCNAPI bool removeStructureRef(::WeakRef<::Editor::Prefabs::PrefabDBTemplateStructureRef> structureRef);

    MCNAPI ::Editor::Prefabs::PrefabDBTemplateLoader::v1::TemplateData saveToFileData() const;

    MCNAPI void setDisplayName(::std::string const& displayName);

    MCNAPI void setName(::std::string const& name);

    MCNAPI bool setStructureOrder(::std::vector<::mce::UUID> const& structureIds);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PrefabDBTemplate() = default;

    PrefabDBTemplate(::Editor::Prefabs::PrefabDBTemplate const&) = default;

    PrefabDBTemplate(::Editor::Prefabs::PrefabDBTemplate&&) = default;

    ::Editor::Prefabs::PrefabDBTemplate& operator=(::Editor::Prefabs::PrefabDBTemplate const&) = default;

    ::Editor::Prefabs::PrefabDBTemplate& operator=(::Editor::Prefabs::PrefabDBTemplate&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string const&                name,
        ::std::string const&                displayName,
        ::std::string const&                description,
        ::std::string const&                notes,
        ::std::vector<::std::string> const& tags,
        ::Editor::Prefabs::PrefabSource     source
    );

    MCNAPI void* $constructor(
        ::Editor::Prefabs::PrefabSource                                    source,
        ::Editor::Prefabs::PrefabDBTemplateLoader::v1::TemplateData const& fileData
    );
    // NOLINTEND
};

} // namespace Editor::Prefabs
