#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/structure/structurepools/IStructurePoolBlockPredicate.h"
#include "mc/world/level/levelgen/structure/structurepools/StructurePoolBlockPredicateType.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class IRandom;
namespace Util { class XXHash; }
// clang-format on

class StructurePoolBlockPredicateStateMatch : public ::IStructurePoolBlockPredicate {
public:
    // member variables
    // NOLINTBEGIN
    ::Block const& mBlock;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool test(::Block const&, ::IRandom&) const /*override*/;

    virtual bool test(::BlockPos const&, ::BlockPos const&, ::IRandom&) const /*override*/;

    virtual ::StructurePoolBlockPredicateType getType() const /*override*/;

    virtual void appendMetadataKey(::Util::XXHash&) const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit StructurePoolBlockPredicateStateMatch(::Block const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructurePoolBlockPredicateStateMatch& operator=(StructurePoolBlockPredicateStateMatch const&);
    StructurePoolBlockPredicateStateMatch();
    StructurePoolBlockPredicateStateMatch(StructurePoolBlockPredicateStateMatch const&);
    // NOLINTEND
};
