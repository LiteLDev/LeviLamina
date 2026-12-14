#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BlockType.h"
#include "mc/world/level/block/ElementType.h"

// auto generated forward declare list
// clang-format off
class BaseGameVersion;
class Block;
class BlockPos;
class BlockSource;
#if defined(LL_PLAT_A)
class ItemInstance;
class ItemStackBase;
class RecipeIngredient;
#endif
namespace mce { class Color; }
struct ElementInfo;
// clang-format on

class ElementBlock : public ::BlockType {
public:
    // member variables
    // NOLINTBEGIN
    ::ElementType mType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::mce::Color getMapColor(::BlockSource&, ::BlockPos const&, ::Block const& block) const /*override*/;

    virtual ::std::string buildDescriptionId(::Block const& block) const /*override*/;

    virtual bool canBeUsedInCommands(::BaseGameVersion const& requiredBaseGameVersion) const /*override*/;

    virtual ::Block const* tryLegacyUpgrade(ushort extraData) const /*override*/;

    virtual ~ElementBlock() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ElementBlock(::std::string const& nameId, int id, ::ElementType type);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ElementBlock(::std::string const& nameId, int id, ::ElementType type);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ElementBlock();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::ElementType getElement(::ItemStackBase const& item);
#endif

    MCNAPI static ::ElementInfo getElementInfo(::ElementType e);

#if defined(LL_PLAT_A)
    MCNAPI static ::RecipeIngredient getIngredientForElement(::ElementType e, int stackCount);

    MCNAPI static ::ItemInstance getItemForElement(::ElementType e, int stackCount);
#endif

    MCNAPI static void initElements();

#if defined(LL_PLAT_A)
    MCNAPI static bool isElement(::ItemStackBase const& item);

    MCNAPI static void shutdownElements();

    MCNAPI static ::BlockType const* tryGetBlockTypeForElement(::ElementType e);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::vector<::BlockType const*>& mElements();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string const& nameId, int id, ::ElementType type);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::mce::Color $getMapColor(::BlockSource&, ::BlockPos const&, ::Block const& block) const;

    MCNAPI ::std::string $buildDescriptionId(::Block const& block) const;

    MCNAPI bool $canBeUsedInCommands(::BaseGameVersion const& requiredBaseGameVersion) const;

    MCNAPI ::Block const* $tryLegacyUpgrade(ushort extraData) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
