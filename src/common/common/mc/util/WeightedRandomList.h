#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace br::worldgen { struct SpawnerData; }
// clang-format on

template <typename T0>
class WeightedRandomList {};

template <>
class WeightedRandomList<::br::worldgen::SpawnerData> {
public:
    // WeightedRandomList<br::worldgen::SpawnerData> inner types define
#if !defined(LL_PLAT_A)
    using Vector = ::std::vector<::std::tuple<::br::worldgen::SpawnerData, uint>>;
#endif

#if !defined(LL_PLAT_A)
    using const_iterator = ::std::_Vector_const_iterator<
        ::std::_Vector_val<::std::_Simple_types<::std::tuple<::br::worldgen::SpawnerData, uint>>>>;
#endif
#if defined(LL_PLAT_A)
    using const_iterator = ::std::__wrap_iter<::std::tuple<::br::worldgen::SpawnerData, uint> const*>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnka6ed26;
    ::ll::UntypedStorage<8, 24> mUnk905fbb;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeightedRandomList() = default;

    WeightedRandomList(::std::vector<::std::tuple<::br::worldgen::SpawnerData, uint>>&&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WeightedRandomList& operator=(WeightedRandomList const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::optional<::WeightedRandomList<::br::worldgen::SpawnerData>>
    make(::std::initializer_list<::std::tuple<::br::worldgen::SpawnerData, uint>>&& items);
    // NOLINTEND
};
