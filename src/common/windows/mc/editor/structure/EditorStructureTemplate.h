#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/world/level/levelgen/structure/StructureTemplate.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BaseBlockLocationIterator;
class Block;
class BlockPalette;
class BlockPos;
class BlockSource;
class BlockVolumeBase;
class BoundingBox;
class CompoundTag;
class IUnknownBlockTypeRegistry;
class StructureSettings;
namespace Editor { class RelativeVolumeListBlockVolume; }
// clang-format on

namespace Editor {

class EditorStructureTemplate : public ::StructureTemplate {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 112> mUnka5cbac;
    ::ll::UntypedStorage<8, 24>  mUnkaf548a;
    ::ll::UntypedStorage<4, 12>  mUnk85b887;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorStructureTemplate() /*override*/;

    virtual void clear() /*override*/;

    virtual bool load(::CompoundTag const& tag) /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> save() const /*override*/;

    virtual ::BoundingBox
    getTransformedBounds(::BlockPos loadPosition, ::StructureSettings const& structureSettings) const /*override*/;

    virtual void fillEmpty(::BlockPos const& size) /*override*/;

    virtual bool _allowReadBlock(::BlockPos const& position, ::Block const& block) const /*override*/;

    virtual bool _allowReadActor(::Actor const& actor) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI EditorStructureTemplate(
        ::StructureTemplate const&                              temp,
        ::Bedrock::NonOwnerPointer<::IUnknownBlockTypeRegistry> unknownBlockRegistry
    );
#endif

    MCNAPI explicit EditorStructureTemplate(::std::string_view name);

    MCNAPI void _editorFillBlockInfo(
        ::BlockSource&                                 region,
        ::std::unique_ptr<::BaseBlockLocationIterator> locationIterator,
        ::BlockPos const&                              posMin,
        ::BlockPos const&                              size,
        ::BlockPos const&                              structureOffset
    );

    MCNAPI void editorFillFromWorld(
        ::BlockSource&             region,
        ::StructureSettings const& structureSettings,
        ::BlockVolumeBase const&   volume
    );

    MCNAPI void editorFillFromWorld(
        ::BlockSource&                                 region,
        ::StructureSettings const&                     structureSettings,
        ::Editor::RelativeVolumeListBlockVolume const& volume
    );

    MCNAPI void editorFillFromWorld(
        ::BlockSource&                                 region,
        ::StructureSettings const&                     structureSettings,
        ::std::unique_ptr<::BaseBlockLocationIterator> locationIterator,
        ::BlockPos const&                              posMin,
        ::BlockPos const&                              span
    );

    MCNAPI void placeStructureTemplateInWorldForEditor(
        ::BlockSource&             region,
        ::BlockPalette const&      globalBlockPalette,
        ::BoundingBox const&       transformedBounds,
        ::StructureSettings const& structureSettings,
        bool                       excludeAirBlocks
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EditorStructureTemplate(::Editor::EditorStructureTemplate const&) = default;

    EditorStructureTemplate(::Editor::EditorStructureTemplate&&) = default;

#if defined(LL_PLAT_S)
    EditorStructureTemplate(
        ::StructureTemplate const&                              temp,
        ::Bedrock::NonOwnerPointer<::IUnknownBlockTypeRegistry> unknownBlockRegistry
    );
#endif

    ::Editor::EditorStructureTemplate& operator=(::Editor::EditorStructureTemplate const&) = default;

    ::Editor::EditorStructureTemplate& operator=(::Editor::EditorStructureTemplate&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorStructureTemplate();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::StructureTemplate const&                              temp,
        ::Bedrock::NonOwnerPointer<::IUnknownBlockTypeRegistry> unknownBlockRegistry
    );
#endif

    MCNAPI void* $constructor(::std::string_view name);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $clear();

    MCNAPI bool $load(::CompoundTag const& tag);

    MCNAPI ::std::unique_ptr<::CompoundTag> $save() const;

    MCNAPI ::BoundingBox
    $getTransformedBounds(::BlockPos loadPosition, ::StructureSettings const& structureSettings) const;

    MCNAPI void $fillEmpty(::BlockPos const& size);

    MCNAPI bool $_allowReadBlock(::BlockPos const& position, ::Block const& block) const;

    MCNAPI bool $_allowReadActor(::Actor const& actor) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor
