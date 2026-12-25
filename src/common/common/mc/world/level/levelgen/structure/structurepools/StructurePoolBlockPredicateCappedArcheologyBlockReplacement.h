#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/block/actor/BrushableBlockActor.h"
#include "mc/world/level/levelgen/structure/structurepools/IStructurePoolBlockPredicate.h"
#include "mc/world/level/levelgen/structure/structurepools/StructurePoolBlockPredicateCappedRandomBlockReplacement.h"
#include "mc/world/level/levelgen/structure/structurepools/StructurePoolBlockPredicateType.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
class IRandom;
// clang-format on

class StructurePoolBlockPredicateCappedArcheologyBlockReplacement
: public ::StructurePoolBlockPredicateCappedRandomBlockReplacement {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string const mLootTable;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool finalize(::BlockSource& region, ::IRandom& random) /*override*/;

    virtual ::std::string validate() const /*override*/;

    virtual ::StructurePoolBlockPredicateType getType() const /*override*/;

    virtual bool operator==(::StructurePoolBlockPredicateCappedArcheologyBlockReplacement const& other) const;

    virtual bool operator!=(::StructurePoolBlockPredicateCappedArcheologyBlockReplacement const& other) const;

    virtual ~StructurePoolBlockPredicateCappedArcheologyBlockReplacement() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI StructurePoolBlockPredicateCappedArcheologyBlockReplacement(
        ::std::map<::HashedString, ::HashedString> const& blockMappings,
        uint const                                        maximumAmount,
        ::BrushableBlockActor::Placement                  placement
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StructurePoolBlockPredicateCappedArcheologyBlockReplacement(
        ::std::map<::HashedString, ::HashedString> const&,
        uint,
        ::std::string const&
    );
#endif

#if defined(LL_PLAT_A)
    StructurePoolBlockPredicateCappedArcheologyBlockReplacement(
        ::std::map<::HashedString, ::HashedString> const&,
        uint const,
        ::std::string const&
    );
#endif

#if !defined(LL_PLAT_A)
    StructurePoolBlockPredicateCappedArcheologyBlockReplacement(
        ::std::map<::HashedString, ::HashedString> const& blockMappings,
        uint                                              maximumAmount,
        ::BrushableBlockActor::Placement                  placement
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructurePoolBlockPredicateCappedArcheologyBlockReplacement();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::map<::HashedString, ::HashedString> const& blockMappings,
        uint const                                        maximumAmount,
        ::BrushableBlockActor::Placement                  placement
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $finalize(::BlockSource& region, ::IRandom& random);

    MCNAPI ::std::string $validate() const;

    MCNAPI ::StructurePoolBlockPredicateType $getType() const;

    MCNAPI bool $operator_eq(::StructurePoolBlockPredicateCappedArcheologyBlockReplacement const& other) const;

    MCNAPI bool $operator_ne(::StructurePoolBlockPredicateCappedArcheologyBlockReplacement const& other) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
