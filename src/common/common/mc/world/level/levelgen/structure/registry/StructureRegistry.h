#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/flat_map.h"
#include "mc/world/level/levelgen/structure/registry/OnStructurePlacedToken.h"

// auto generated forward declare list
// clang-format off
class Dimension;
namespace br::worldgen { class StructureInstance; }
namespace br::worldgen { struct JigsawStructure; }
// clang-format on

namespace br::worldgen {

class StructureRegistry {
public:
    // StructureRegistry inner types define
#if !defined(LL_PLAT_A)
    using Map = ::entt::dense_map<::std::string, ::std::shared_ptr<::br::worldgen::JigsawStructure>>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::entt::dense_map<::std::string, ::std::shared_ptr<::br::worldgen::JigsawStructure>> mStructures;
    ::std::vector<::std::unique_ptr<char[]>>                                             mOnStructurePlacedNames;
    ::std::vector<::std::function<void(::Dimension&, ::br::worldgen::StructureInstance const&)>> mOnStructurePlaced;
    ::brstd::flat_map<
        ::std::string_view,
        ::br::worldgen::OnStructurePlacedToken,
        ::std::less<::std::string_view>,
        ::std::vector<::std::string_view>,
        ::std::vector<::br::worldgen::OnStructurePlacedToken>>
        mOnStructurePlacedMap;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~StructureRegistry();

#if defined(LL_PLAT_A)
    MCNAPI ::entt::internal::dense_map_iterator<
        ::entt::internal::dense_map_node<::std::string, ::std::shared_ptr<::br::worldgen::JigsawStructure>> const*>
    begin() const;

    MCNAPI ::entt::internal::dense_map_iterator<
        ::entt::internal::dense_map_node<::std::string, ::std::shared_ptr<::br::worldgen::JigsawStructure>> const*>
    end() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::shared_ptr<::br::worldgen::JigsawStructure const> get(
        ::std::string_view key
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI void
    notifyOnStructurePlaced(::Dimension& dimension, ::br::worldgen::StructureInstance const& instance) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::br::worldgen::OnStructurePlacedToken record(
        ::std::string_view                                                              name,
        ::std::function<void(::Dimension&, ::br::worldgen::StructureInstance const&)>&& cb
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::br::worldgen::OnStructurePlacedToken reserveOnPlaced(::std::string_view name);

#if defined(LL_PLAT_A)
    MCNAPI uint64 size() const;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace br::worldgen
