#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/Difficulty.h"
#include "mc/deps/shared_types/legacy/Facing.h"
#include "mc/deps/voxel_shapes/Axis.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class DenseEnumMapIterator; }
namespace VoxelShapes { class RegistryHandle; }
// clang-format on

namespace Bedrock {

template <typename T0, typename T1, T0 T2>
class DenseEnumMap {};

template <>
class DenseEnumMap<::SharedTypes::Facing, ::VoxelShapes::RegistryHandle, (::SharedTypes::Facing)6> {
public:
    // DenseEnumMap<SharedTypes::Facing, VoxelShapes::RegistryHandle, 6> inner types define
    using const_iterator = ::Bedrock::DenseEnumMapIterator<::VoxelShapes::RegistryHandle const*, ::SharedTypes::Facing>;

    using const_reference = ::VoxelShapes::RegistryHandle const&;

    using container_type = ::std::array<::VoxelShapes::RegistryHandle, 6>;

#if !defined(LL_PLAT_A)
    using difference_type = int64;
#endif

    using iterator = ::Bedrock::DenseEnumMapIterator<::VoxelShapes::RegistryHandle*, ::SharedTypes::Facing>;

    using key_type = ::SharedTypes::Facing;

#if !defined(LL_PLAT_A)
    using pair_type = ::std::pair<::SharedTypes::Facing, ::VoxelShapes::RegistryHandle>;
#endif

    using reference = ::VoxelShapes::RegistryHandle&;

    using size_type = uint64;

#if !defined(LL_PLAT_A)
    using value_type = ::VoxelShapes::RegistryHandle;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 12> mUnk208b1a;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DenseEnumMap() = default;

    explicit DenseEnumMap(::VoxelShapes::RegistryHandle const&);

#if !defined(LL_PLAT_A)
    explicit DenseEnumMap(::std::initializer_list<::std::pair<::SharedTypes::Facing, ::VoxelShapes::RegistryHandle>>);
#endif

#if defined(LL_PLAT_A)
    explicit DenseEnumMap(
        ::std::initializer_list<::std::pair<::SharedTypes::Facing, ::VoxelShapes::RegistryHandle>> const
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DenseEnumMap& operator=(DenseEnumMap const&);
    // NOLINTEND
};

template <>
class DenseEnumMap<::SharedTypes::Legacy::Difficulty, float, (::SharedTypes::Legacy::Difficulty)4> {
public:
    // DenseEnumMap<SharedTypes::Legacy::Difficulty, float32_t, 4> inner types define
    using const_iterator = ::Bedrock::DenseEnumMapIterator<float const*, ::SharedTypes::Legacy::Difficulty>;

    using const_reference = float const&;

    using container_type = ::std::array<float, 4>;

#if !defined(LL_PLAT_A)
    using difference_type = int64;
#endif

    using iterator = ::Bedrock::DenseEnumMapIterator<float*, ::SharedTypes::Legacy::Difficulty>;

    using key_type = ::SharedTypes::Legacy::Difficulty;

#if !defined(LL_PLAT_A)
    using pair_type = ::std::pair<::SharedTypes::Legacy::Difficulty, float>;
#endif

    using reference = float&;

    using size_type = uint64;

#if !defined(LL_PLAT_A)
    using value_type = float;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 16> mUnk208b1a;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DenseEnumMap() = default;

#if !defined(LL_PLAT_A)
    explicit DenseEnumMap(::std::initializer_list<::std::pair<::SharedTypes::Legacy::Difficulty, float>>);
#endif

#if defined(LL_PLAT_A)
    explicit DenseEnumMap(::std::initializer_list<::std::pair<::SharedTypes::Legacy::Difficulty, float>> const);
#endif

    explicit DenseEnumMap(float const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DenseEnumMap& operator=(DenseEnumMap const&);
    // NOLINTEND
};

template <>
class DenseEnumMap<::VoxelShapes::Axis, ::VoxelShapes::Axis, (::VoxelShapes::Axis)3> {
public:
    // DenseEnumMap<VoxelShapes::Axis, VoxelShapes::Axis, 3> inner types define
    using const_iterator = ::Bedrock::DenseEnumMapIterator<::VoxelShapes::Axis const*, ::VoxelShapes::Axis>;

    using const_reference = ::VoxelShapes::Axis const&;

    using container_type = ::std::array<::VoxelShapes::Axis, 3>;

#if !defined(LL_PLAT_A)
    using difference_type = int64;
#endif

    using iterator = ::Bedrock::DenseEnumMapIterator<::VoxelShapes::Axis*, ::VoxelShapes::Axis>;

    using key_type = ::VoxelShapes::Axis;

#if !defined(LL_PLAT_A)
    using pair_type = ::std::pair<::VoxelShapes::Axis, ::VoxelShapes::Axis>;
#endif

    using reference = ::VoxelShapes::Axis&;

    using size_type = uint64;

    using value_type = ::VoxelShapes::Axis;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 3> mUnk208b1a;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DenseEnumMap() = default;

#if !defined(LL_PLAT_A)
    explicit DenseEnumMap(::std::initializer_list<::std::pair<::VoxelShapes::Axis, ::VoxelShapes::Axis>>);
#endif

#if defined(LL_PLAT_A)
    explicit DenseEnumMap(::std::initializer_list<::std::pair<::VoxelShapes::Axis, ::VoxelShapes::Axis>> const);
#endif

    explicit DenseEnumMap(::VoxelShapes::Axis const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DenseEnumMap& operator=(DenseEnumMap const&);
    // NOLINTEND
};

} // namespace Bedrock
