#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/small_vector_base.h"
#include "mc/platform/brstd/flat_map.h"

// auto generated forward declare list
// clang-format off
class EntityId;
class Tag;
namespace DensitySplineEvaluation { struct EvaluationControlPoint; }
namespace ECS::Profiling::Analysis { struct SystemIndexAndTotalCost; }
namespace Puv::internal { struct PathElement; }
namespace VoxelShapes { struct MergerIndexPair; }
struct NeighborChange;
struct TickingSystemId;
// clang-format on

namespace Bedrock {

template <typename T0, uint T1>
class small_vector {};

template <>
class small_vector<::EntityId, 150> : public ::Bedrock::small_vector_base<::EntityId> {
public:
    // small_vector<EntityId, 150> inner types define
#if !defined(LL_PLAT_A)
    using base = ::Bedrock::small_vector_base<::EntityId>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(1, 4), 600> mUnkb3a330;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    small_vector() = default;

    small_vector(::Bedrock::small_vector<::EntityId, 150> const&);

    small_vector(::Bedrock::small_vector<::EntityId, 150>&&);

    explicit small_vector(::std::initializer_list<::EntityId>);

#if !defined(LL_PLAT_A)
    explicit small_vector(uint);
#endif

#if defined(LL_PLAT_A)
    explicit small_vector(uint const);
#endif

#if !defined(LL_PLAT_A)
    small_vector(uint, ::EntityId const&);
#endif

#if defined(LL_PLAT_A)
    small_vector(uint const, ::EntityId const&);
#endif

    ~small_vector() = default;
    // NOLINTEND
};

template <>
class small_vector<::Tag*, 3> : public ::Bedrock::small_vector_base<::Tag*> {
public:
    // small_vector<Tag*, 3> inner types define
#if !defined(LL_PLAT_A)
    using base = ::Bedrock::small_vector_base<::Tag*>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(1, 8), 24> mUnkb3a330;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    small_vector() = default;

    small_vector(::Bedrock::small_vector<::Tag*, 3> const&);

    small_vector(::Bedrock::small_vector<::Tag*, 3>&&);

    explicit small_vector(::std::initializer_list<::Tag*>);

#if !defined(LL_PLAT_A)
    explicit small_vector(uint);
#endif

#if defined(LL_PLAT_A)
    explicit small_vector(uint const);
#endif

#if !defined(LL_PLAT_A)
    small_vector(uint, ::Tag* const&);
#endif

#if defined(LL_PLAT_A)
    small_vector(uint const, ::Tag* const&);
#endif

    ~small_vector() = default;
    // NOLINTEND
};

template <>
class small_vector<
    ::brstd::flat_map<
        ::EntityId,
        ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>,
        ::std::less<::EntityId>,
        ::Bedrock::small_vector<::EntityId, 150>,
        ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 150>>,
    400>
: public ::Bedrock::small_vector_base<::brstd::flat_map<
      ::EntityId,
      ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>,
      ::std::less<::EntityId>,
      ::Bedrock::small_vector<::EntityId, 150>,
      ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 150>>> {
public:
    // small_vector<brstd::flat_map<EntityId, std::chrono::duration<int64_t, std::ratio<1, 1000000000000000000>>,
    // std::less<EntityId>, Bedrock::small_vector<EntityId, 150>, Bedrock::small_vector<std::chrono::duration<int64_t,
    // std::ratio<1, 1000000000000000000>>, 150>>, 400> inner types define
#if !defined(LL_PLAT_A)
    using base = ::Bedrock::small_vector_base<::brstd::flat_map<
        ::EntityId,
        ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>,
        ::std::less<::EntityId>,
        ::Bedrock::small_vector<::EntityId, 150>,
        ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 150>>>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(1, 8), 732800> mUnkb3a330;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    small_vector() = default;

    small_vector(
        ::Bedrock::small_vector<
            ::brstd::flat_map<
                ::EntityId,
                ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>,
                ::std::less<::EntityId>,
                ::Bedrock::small_vector<::EntityId, 150>,
                ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 150>>,
            400> const&
    );

    small_vector(
        ::Bedrock::small_vector<
            ::brstd::flat_map<
                ::EntityId,
                ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>,
                ::std::less<::EntityId>,
                ::Bedrock::small_vector<::EntityId, 150>,
                ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 150>>,
            400>&&
    );

    explicit small_vector(
        ::std::initializer_list<::brstd::flat_map<
            ::EntityId,
            ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>,
            ::std::less<::EntityId>,
            ::Bedrock::small_vector<::EntityId, 150>,
            ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 150>>>
    );

#if !defined(LL_PLAT_A)
    explicit small_vector(uint);
#endif

#if defined(LL_PLAT_A)
    explicit small_vector(uint const);
#endif

#if !defined(LL_PLAT_A)
    small_vector(
        uint,
        ::brstd::flat_map<
            ::EntityId,
            ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>,
            ::std::less<::EntityId>,
            ::Bedrock::small_vector<::EntityId, 150>,
            ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 150>> const&
    );
#endif

#if defined(LL_PLAT_A)
    small_vector(
        uint const,
        ::brstd::flat_map<
            ::EntityId,
            ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>,
            ::std::less<::EntityId>,
            ::Bedrock::small_vector<::EntityId, 150>,
            ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 150>> const&
    );
#endif

    ~small_vector() = default;
    // NOLINTEND
};

template <>
class small_vector<::std::string, 3> : public ::Bedrock::small_vector_base<::std::string> {
public:
    // small_vector<std::basic_string<char, std::char_traits<char>, std::allocator<char>>, 3> inner types define
#if !defined(LL_PLAT_A)
    using base = ::Bedrock::small_vector_base<::std::string>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(1, 8), LL_PLATVAL_CA(96, 72)> mUnkb3a330;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    small_vector() = default;

    small_vector(::Bedrock::small_vector<::std::string, 3> const&);

    small_vector(::Bedrock::small_vector<::std::string, 3>&&);

    explicit small_vector(::std::initializer_list<::std::string>);

#if !defined(LL_PLAT_A)
    explicit small_vector(uint);
#endif

#if defined(LL_PLAT_A)
    explicit small_vector(uint const);
#endif

#if !defined(LL_PLAT_A)
    small_vector(uint, ::std::string const&);
#endif

#if defined(LL_PLAT_A)
    small_vector(uint const, ::std::string const&);
#endif

    ~small_vector() = default;
    // NOLINTEND
};

template <>
class small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 150>
: public ::Bedrock::small_vector_base<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>> {
public:
    // small_vector<std::chrono::duration<int64_t, std::ratio<1, 1000000000000000000>>, 150> inner types define
#if !defined(LL_PLAT_A)
    using base = ::Bedrock::small_vector_base<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(1, 8), 1200> mUnkb3a330;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    small_vector() = default;

    small_vector(
        ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 150> const&
    );

    small_vector(::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 150>&&);

    explicit small_vector(
        ::std::initializer_list<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>>
    );

#if !defined(LL_PLAT_A)
    explicit small_vector(uint);
#endif

#if defined(LL_PLAT_A)
    explicit small_vector(uint const);
#endif

#if !defined(LL_PLAT_A)
    small_vector(uint, ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>> const&);
#endif

#if defined(LL_PLAT_A)
    small_vector(uint const, ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>> const&);
#endif

    ~small_vector() = default;
    // NOLINTEND
};

template <>
class small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 400>
: public ::Bedrock::small_vector_base<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>> {
public:
    // small_vector<std::chrono::duration<int64_t, std::ratio<1, 1000000000000000000>>, 400> inner types define
#if !defined(LL_PLAT_A)
    using base = ::Bedrock::small_vector_base<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(1, 8), 3200> mUnkb3a330;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    small_vector() = default;

    small_vector(
        ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 400> const&
    );

    small_vector(::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 400>&&);

    explicit small_vector(
        ::std::initializer_list<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>>
    );

#if !defined(LL_PLAT_A)
    explicit small_vector(uint);
#endif

#if defined(LL_PLAT_A)
    explicit small_vector(uint const);
#endif

#if !defined(LL_PLAT_A)
    small_vector(uint, ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>> const&);
#endif

#if defined(LL_PLAT_A)
    small_vector(uint const, ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>> const&);
#endif

    ~small_vector() = default;
    // NOLINTEND
};

template <>
class small_vector<float, 12> : public ::Bedrock::small_vector_base<float> {
public:
    // small_vector<float32_t, 12> inner types define
#if !defined(LL_PLAT_A)
    using base = ::Bedrock::small_vector_base<float>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(1, 4), 48> mUnkb3a330;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~small_vector();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    small_vector() = default;

    small_vector(::Bedrock::small_vector<float, 12> const&);

    small_vector(::Bedrock::small_vector<float, 12>&&);

    explicit small_vector(::std::initializer_list<float>);

#if !defined(LL_PLAT_A)
    explicit small_vector(uint);
#endif

#if defined(LL_PLAT_A)
    explicit small_vector(uint const);
#endif

#if !defined(LL_PLAT_A)
    small_vector(uint, float const&);
#endif

#if defined(LL_PLAT_A)
    small_vector(uint const, float const&);
#endif

#if !defined(LL_PLAT_A)
    ~small_vector() = default;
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

template <>
class small_vector<::DensitySplineEvaluation::EvaluationControlPoint, 7>
: public ::Bedrock::small_vector_base<::DensitySplineEvaluation::EvaluationControlPoint> {
public:
    // small_vector<DensitySplineEvaluation::EvaluationControlPoint, 7> inner types define
#if !defined(LL_PLAT_A)
    using base = ::Bedrock::small_vector_base<::DensitySplineEvaluation::EvaluationControlPoint>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(1, 4), 112> mUnkb3a330;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    small_vector() = default;

    small_vector(::Bedrock::small_vector<::DensitySplineEvaluation::EvaluationControlPoint, 7> const&);

    small_vector(::Bedrock::small_vector<::DensitySplineEvaluation::EvaluationControlPoint, 7>&&);

    explicit small_vector(::std::initializer_list<::DensitySplineEvaluation::EvaluationControlPoint>);

#if !defined(LL_PLAT_A)
    explicit small_vector(uint);
#endif

#if defined(LL_PLAT_A)
    explicit small_vector(uint const);
#endif

#if !defined(LL_PLAT_A)
    small_vector(uint, ::DensitySplineEvaluation::EvaluationControlPoint const&);
#endif

#if defined(LL_PLAT_A)
    small_vector(uint const, ::DensitySplineEvaluation::EvaluationControlPoint const&);
#endif

    ~small_vector() = default;
    // NOLINTEND
};

template <>
class small_vector<::ECS::Profiling::Analysis::SystemIndexAndTotalCost, 400>
: public ::Bedrock::small_vector_base<::ECS::Profiling::Analysis::SystemIndexAndTotalCost> {
public:
    // small_vector<ECS::Profiling::Analysis::SystemIndexAndTotalCost, 400> inner types define
#if !defined(LL_PLAT_A)
    using base = ::Bedrock::small_vector_base<::ECS::Profiling::Analysis::SystemIndexAndTotalCost>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(1, 8), 6400> mUnkb3a330;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    small_vector() = default;

    small_vector(::Bedrock::small_vector<::ECS::Profiling::Analysis::SystemIndexAndTotalCost, 400> const&);

    small_vector(::Bedrock::small_vector<::ECS::Profiling::Analysis::SystemIndexAndTotalCost, 400>&&);

    explicit small_vector(::std::initializer_list<::ECS::Profiling::Analysis::SystemIndexAndTotalCost>);

#if !defined(LL_PLAT_A)
    explicit small_vector(uint);
#endif

#if defined(LL_PLAT_A)
    explicit small_vector(uint const);
#endif

#if !defined(LL_PLAT_A)
    small_vector(uint, ::ECS::Profiling::Analysis::SystemIndexAndTotalCost const&);
#endif

#if defined(LL_PLAT_A)
    small_vector(uint const, ::ECS::Profiling::Analysis::SystemIndexAndTotalCost const&);
#endif

    ~small_vector() = default;
    // NOLINTEND
};

template <>
class small_vector<::NeighborChange, 1> : public ::Bedrock::small_vector_base<::NeighborChange> {
public:
    // small_vector<NeighborChange, 1> inner types define
#if !defined(LL_PLAT_A)
    using base = ::Bedrock::small_vector_base<::NeighborChange>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(1, 8), 24> mUnkb3a330;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    small_vector() = default;

    small_vector(::Bedrock::small_vector<::NeighborChange, 1> const&);

    small_vector(::Bedrock::small_vector<::NeighborChange, 1>&&);

    explicit small_vector(::std::initializer_list<::NeighborChange>);

#if !defined(LL_PLAT_A)
    explicit small_vector(uint);
#endif

#if defined(LL_PLAT_A)
    explicit small_vector(uint const);
#endif

#if !defined(LL_PLAT_A)
    small_vector(uint, ::NeighborChange const&);
#endif

#if defined(LL_PLAT_A)
    small_vector(uint const, ::NeighborChange const&);
#endif

    ~small_vector() = default;
    // NOLINTEND
};

template <>
class small_vector<::NeighborChange, 6> : public ::Bedrock::small_vector_base<::NeighborChange> {
public:
    // small_vector<NeighborChange, 6> inner types define
#if !defined(LL_PLAT_A)
    using base = ::Bedrock::small_vector_base<::NeighborChange>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(1, 8), 144> mUnkb3a330;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    small_vector() = default;

    small_vector(::Bedrock::small_vector<::NeighborChange, 6> const&);

    small_vector(::Bedrock::small_vector<::NeighborChange, 6>&&);

    explicit small_vector(::std::initializer_list<::NeighborChange>);

#if !defined(LL_PLAT_A)
    explicit small_vector(uint);
#endif

#if defined(LL_PLAT_A)
    explicit small_vector(uint const);
#endif

#if !defined(LL_PLAT_A)
    small_vector(uint, ::NeighborChange const&);
#endif

#if defined(LL_PLAT_A)
    small_vector(uint const, ::NeighborChange const&);
#endif

    ~small_vector() = default;
    // NOLINTEND
};

template <>
class small_vector<::Puv::internal::PathElement, 1>
: public ::Bedrock::small_vector_base<::Puv::internal::PathElement> {
public:
    // small_vector<Puv::internal::PathElement, 1> inner types define
#if !defined(LL_PLAT_A)
    using base = ::Bedrock::small_vector_base<::Puv::internal::PathElement>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(1, 8), LL_PLATVAL_CA(64, 56)> mUnkb3a330;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~small_vector();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    small_vector() = default;

    small_vector(::Bedrock::small_vector<::Puv::internal::PathElement, 1> const&);

    small_vector(::Bedrock::small_vector<::Puv::internal::PathElement, 1>&&);

    explicit small_vector(::std::initializer_list<::Puv::internal::PathElement>);

#if !defined(LL_PLAT_A)
    explicit small_vector(uint);
#endif

#if defined(LL_PLAT_A)
    explicit small_vector(uint const);
#endif

#if !defined(LL_PLAT_A)
    small_vector(uint, ::Puv::internal::PathElement const&);
#endif

#if defined(LL_PLAT_A)
    small_vector(uint const, ::Puv::internal::PathElement const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class small_vector<::TickingSystemId, 2> : public ::Bedrock::small_vector_base<::TickingSystemId> {
public:
    // small_vector<TickingSystemId, 2> inner types define
#if !defined(LL_PLAT_A)
    using base = ::Bedrock::small_vector_base<::TickingSystemId>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(1, 4), 8> mUnkb3a330;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    small_vector() = default;

    small_vector(::Bedrock::small_vector<::TickingSystemId, 2> const&);

    small_vector(::Bedrock::small_vector<::TickingSystemId, 2>&&);

    explicit small_vector(::std::initializer_list<::TickingSystemId>);

#if !defined(LL_PLAT_A)
    explicit small_vector(uint);
#endif

#if defined(LL_PLAT_A)
    explicit small_vector(uint const);
#endif

#if !defined(LL_PLAT_A)
    small_vector(uint, ::TickingSystemId const&);
#endif

#if defined(LL_PLAT_A)
    small_vector(uint const, ::TickingSystemId const&);
#endif

    ~small_vector() = default;
    // NOLINTEND
};

template <>
class small_vector<::VoxelShapes::MergerIndexPair, 24>
: public ::Bedrock::small_vector_base<::VoxelShapes::MergerIndexPair> {
public:
    // small_vector<VoxelShapes::MergerIndexPair, 24> inner types define
#if !defined(LL_PLAT_A)
    using base = ::Bedrock::small_vector_base<::VoxelShapes::MergerIndexPair>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 48> mUnkb3a330;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    small_vector() = default;

    small_vector(::Bedrock::small_vector<::VoxelShapes::MergerIndexPair, 24> const&);

    small_vector(::Bedrock::small_vector<::VoxelShapes::MergerIndexPair, 24>&&);

    explicit small_vector(::std::initializer_list<::VoxelShapes::MergerIndexPair>);

#if !defined(LL_PLAT_A)
    explicit small_vector(uint);
#endif

#if defined(LL_PLAT_A)
    explicit small_vector(uint const);
#endif

#if !defined(LL_PLAT_A)
    small_vector(uint, ::VoxelShapes::MergerIndexPair const&);
#endif

#if defined(LL_PLAT_A)
    small_vector(uint const, ::VoxelShapes::MergerIndexPair const&);
#endif

    ~small_vector() = default;
    // NOLINTEND
};

template <>
class small_vector<ushort, 24> : public ::Bedrock::small_vector_base<ushort> {
public:
    // small_vector<uint16_t, 24> inner types define
#if !defined(LL_PLAT_A)
    using base = ::Bedrock::small_vector_base<ushort>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(1, 2), 48> mUnkb3a330;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    small_vector() = default;

    small_vector(::Bedrock::small_vector<ushort, 24> const&);

    small_vector(::Bedrock::small_vector<ushort, 24>&&);

    explicit small_vector(::std::initializer_list<ushort>);

#if !defined(LL_PLAT_A)
    explicit small_vector(uint);
#endif

#if defined(LL_PLAT_A)
    explicit small_vector(uint const);
#endif

#if !defined(LL_PLAT_A)
    small_vector(uint, ushort const&);
#endif

#if defined(LL_PLAT_A)
    small_vector(uint const, ushort const&);
#endif

    ~small_vector() = default;
    // NOLINTEND
};

template <>
class small_vector<ushort, 4> : public ::Bedrock::small_vector_base<ushort> {
public:
    // small_vector<uint16_t, 4> inner types define
#if !defined(LL_PLAT_A)
    using base = ::Bedrock::small_vector_base<ushort>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(1, 2), 8> mUnkb3a330;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    small_vector() = default;

    small_vector(::Bedrock::small_vector<ushort, 4> const&);

    small_vector(::Bedrock::small_vector<ushort, 4>&&);

    explicit small_vector(::std::initializer_list<ushort>);

#if !defined(LL_PLAT_A)
    explicit small_vector(uint);
#endif

#if defined(LL_PLAT_A)
    explicit small_vector(uint const);
#endif

#if !defined(LL_PLAT_A)
    small_vector(uint, ushort const&);
#endif

#if defined(LL_PLAT_A)
    small_vector(uint const, ushort const&);
#endif

    ~small_vector() = default;
    // NOLINTEND
};

template <>
class small_vector<uint64, 8> : public ::Bedrock::small_vector_base<uint64> {
public:
    // small_vector<uint64_t, 8> inner types define
#if !defined(LL_PLAT_A)
    using base = ::Bedrock::small_vector_base<uint64>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(1, 8), 64> mUnkb3a330;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    small_vector() = default;

    small_vector(::Bedrock::small_vector<uint64, 8> const&);

    small_vector(::Bedrock::small_vector<uint64, 8>&&);

    explicit small_vector(::std::initializer_list<uint64>);

#if !defined(LL_PLAT_A)
    explicit small_vector(uint);
#endif

#if defined(LL_PLAT_A)
    explicit small_vector(uint const);
#endif

#if !defined(LL_PLAT_A)
    small_vector(uint, uint64 const&);
#endif

#if defined(LL_PLAT_A)
    small_vector(uint const, uint64 const&);
#endif

    ~small_vector() = default;
    // NOLINTEND
};

template <>
class small_vector<uchar, 48> : public ::Bedrock::small_vector_base<uchar> {
public:
    // small_vector<uint8_t, 48> inner types define
#if !defined(LL_PLAT_A)
    using base = ::Bedrock::small_vector_base<uchar>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 48> mUnkb3a330;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    small_vector() = default;

    small_vector(::Bedrock::small_vector<uchar, 48> const&);

    small_vector(::Bedrock::small_vector<uchar, 48>&&);

    explicit small_vector(::std::initializer_list<uchar>);

#if !defined(LL_PLAT_A)
    explicit small_vector(uint);
#endif

#if defined(LL_PLAT_A)
    explicit small_vector(uint const);
#endif

#if !defined(LL_PLAT_A)
    small_vector(uint, uchar const&);
#endif

#if defined(LL_PLAT_A)
    small_vector(uint const, uchar const&);
#endif

    ~small_vector() = default;
    // NOLINTEND
};

} // namespace Bedrock
