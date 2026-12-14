#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/spawn_category/Type.h"

// auto generated forward declare list
// clang-format off
namespace br::worldgen { struct Structure; }
namespace br::worldgen { struct StructureSpawnOverride; }
// clang-format on

class StructureSpawnRegistry {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<
        ::std::string,
        ::std::unordered_map<::SpawnCategory::Type, ::br::worldgen::StructureSpawnOverride>>
                                                                                    mStaticStructures;
    ::std::unordered_map<::std::string, ::std::weak_ptr<::br::worldgen::Structure>> mDynamicStructures;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::unordered_map<::SpawnCategory::Type, ::br::worldgen::StructureSpawnOverride> const*
    get(::std::string const& key) const;

#if defined(LL_PLAT_A)
    MCNAPI void insert(
        ::std::string_view                                                                    key,
        ::std::unordered_map<::SpawnCategory::Type, ::br::worldgen::StructureSpawnOverride>&& staticStructureMobs
    );

    MCNAPI void insert(::std::string_view key, ::std::weak_ptr<::br::worldgen::Structure>&& dynamicStructureMobs);

    MCNAPI ~StructureSpawnRegistry();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
