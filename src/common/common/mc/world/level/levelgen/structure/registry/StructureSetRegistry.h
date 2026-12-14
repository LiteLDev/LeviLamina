#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace br::worldgen { struct StructureSet; }
// clang-format on

namespace br::worldgen {

class StructureSetRegistry {
public:
    // StructureSetRegistry inner types define
    using Map = ::entt::dense_map<::std::string, ::std::shared_ptr<::br::worldgen::StructureSet>>;

public:
    // member variables
    // NOLINTBEGIN
    ::entt::dense_map<::std::string, ::std::shared_ptr<::br::worldgen::StructureSet>> mStructureSets;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::entt::internal::dense_map_iterator<
        ::entt::internal::dense_map_node<::std::string, ::std::shared_ptr<::br::worldgen::StructureSet>> const*>
    begin() const;

    MCNAPI ::entt::internal::dense_map_iterator<
        ::entt::internal::dense_map_node<::std::string, ::std::shared_ptr<::br::worldgen::StructureSet>> const*>
    end() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void record(::std::string_view key, ::std::shared_ptr<::br::worldgen::StructureSet>&& set);

#if defined(LL_PLAT_A)
    MCNAPI uint64 size() const;
#endif
    // NOLINTEND
};

} // namespace br::worldgen
