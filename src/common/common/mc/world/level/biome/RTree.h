#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/climate_utils/Parameter.h"

// auto generated forward declare list
// clang-format off
class Biome;
namespace ClimateUtils { struct TargetSpace; }
struct BiomeNoiseTarget;
// clang-format on

class RTree {
public:
    // RTree inner types declare
    // clang-format off
    struct Hint;
    class Node;
    // clang-format on

    // RTree inner types define
    struct Hint {
    public:
        // member variables
        // NOLINTBEGIN
        ::RTree::Node const* node;
        // NOLINTEND
    };

    class Node {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::array<::ClimateUtils::Parameter, 7> mParameterSpace;
        ::std::vector<::RTree::Node>               mChildren;
        ::std::optional<::Biome const*>            mBiome;
        int64                                      mTotalMagnitude;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI void
        search(::ClimateUtils::TargetSpace const& target, ::std::pair<::RTree::Node const*, int64>& closestLeaf) const;

#if defined(LL_PLAT_A)
        MCNAPI ~Node();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Node(
            ::std::array<::ClimateUtils::Parameter, 7>,
            ::std::vector<::RTree::Node>&&,
            ::std::optional<::Biome const*>
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Node();
        // NOLINTEND

    public:
        // static functions
        // NOLINTBEGIN
        MCNAPI static ::std::optional<::RTree::Node> branch(::std::vector<::RTree::Node>&& children);

        MCNAPI static void sort(::std::vector<::RTree::Node>& children, int dimension, bool absolute);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::RTree::Node const mRoot;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~RTree();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit RTree(::RTree::Node&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RTree();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::optional<::RTree::Node> build(::std::vector<::RTree::Node>&& children);

    MCNAPI static ::std::optional<::RTree> create(::std::vector<::BiomeNoiseTarget> const& biomes);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
