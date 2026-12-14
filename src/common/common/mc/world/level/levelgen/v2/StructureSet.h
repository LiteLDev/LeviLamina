#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/v2/StructurePlacement.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace br::worldgen { struct Structure; }
// clang-format on

namespace br::worldgen {

struct StructureSet {
public:
    // StructureSet inner types declare
    // clang-format off
    struct Entry;
    // clang-format on

    // StructureSet inner types define
    struct Entry {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::shared_ptr<::br::worldgen::Structure const> mStructure;
        int                                                mWeight;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~Entry();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::br::worldgen::StructureSet::Entry> mItems;
    ::br::worldgen::StructurePlacement                 mPlacement;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI StructureSet(
        ::std::vector<::br::worldgen::StructureSet::Entry> entries,
        ::br::worldgen::StructurePlacement                 placement
    );
#endif

    MCNAPI bool contains(::HashedString type) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StructureSet(::std::initializer_list<::br::worldgen::StructureSet::Entry>, ::br::worldgen::StructurePlacement);

#if !defined(LL_PLAT_C)
    StructureSet(
        ::std::vector<::br::worldgen::StructureSet::Entry> entries,
        ::br::worldgen::StructurePlacement                 placement
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructureSet();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::shared_ptr<::br::worldgen::StructureSet>
    create(::std::shared_ptr<::br::worldgen::Structure const> structure, ::br::worldgen::StructurePlacement placement);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::vector<::br::worldgen::StructureSet::Entry> entries,
        ::br::worldgen::StructurePlacement                 placement
    );
#endif
    // NOLINTEND
};

} // namespace br::worldgen
