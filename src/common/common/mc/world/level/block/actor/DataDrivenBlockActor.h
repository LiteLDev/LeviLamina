#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/actor/BlockActor.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class BlockSource;
class BlockType;
#if defined(LL_PLAT_A)
class IBlockSource;
class Vec3;
namespace LeanDynamicProperty { struct String; }
#endif
// clang-format on

class DataDrivenBlockActor : public ::BlockActor {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onRemoved(::BlockSource& region) /*override*/;

    virtual ~DataDrivenBlockActor() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DataDrivenBlockActor(::BlockType const& blockType, ::BlockPos const& pos);

#if defined(LL_PLAT_A)
    MCNAPI ::std::function<void(
        ::std::string const&,
        uint,
        ::std::string const&,
        uint,
        ::std::variant<double, float, bool, ::LeanDynamicProperty::String, ::Vec3> const*
    )> getDynamicPropertiesCallback(::IBlockSource& region);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataDrivenBlockActor();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool canReuseBlockEntity(::BlockType const& from, ::BlockType const& to);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::BlockType const& blockType, ::BlockPos const& pos);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onRemoved(::BlockSource& region);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
