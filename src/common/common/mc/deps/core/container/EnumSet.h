#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/Facing.h"
#include "mc/deps/shared_types/v1_26_20/block/ConnectionID.h"
#include "mc/deps/voxel_shapes/Axis.h"
#include "mc/entity/components/ClientInputLockType.h"
#include "mc/entity/enums/ClientInputLockCategory.h"
#include "mc/entity/utilities/history/ComponentBits.h"
#include "mc/legacy/facing/Name.h"
#include "mc/scripting/modules/minecraft/events/ScriptBlockCustomComponentEventTypes.h"
#include "mc/world/level/block/BlockClientPredictionOverrides.h"
#include "mc/world/level/block/components/ConnectionID.h"

// auto generated forward declare list
// clang-format off
namespace brstd { template <uint64 T0, typename T1> class bitset; }
// clang-format on

namespace Bedrock {

template <typename T0, T0 T1>
class EnumSet : public ::ll::IndirectReturn<EnumSet<T0, (T0)14>> {
public:
    // EnumSet inner types define
    using container_type = ::brstd::bitset<14, ushort>;

#if !defined(LL_PLAT_A)
    using key_type = T0;

    using size_type = uint64;
#endif

    using underlying_type = ushort;

    using value_type = T0;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnk6964ed;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EnumSet() = default;

    EnumSet(::Bedrock::EnumSet<T0, (T0)14> const&);

    explicit EnumSet(::std::initializer_list<T0>);
    // NOLINTEND
};

template <>
class EnumSet<::BlockClientPredictionOverrides, (::BlockClientPredictionOverrides)7>
: public ::ll::IndirectReturn<EnumSet<::BlockClientPredictionOverrides, (::BlockClientPredictionOverrides)7>> {
public:
    // EnumSet<BlockClientPredictionOverrides, 7> inner types define
    using container_type = ::brstd::bitset<7, uchar>;

#if !defined(LL_PLAT_A)
    using key_type = ::BlockClientPredictionOverrides;

    using size_type = uint64;
#endif

    using underlying_type = uchar;

    using value_type = ::BlockClientPredictionOverrides;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk6964ed;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EnumSet() = default;

    EnumSet(::Bedrock::EnumSet<::BlockClientPredictionOverrides, (::BlockClientPredictionOverrides)7> const&);

    explicit EnumSet(::std::initializer_list<::BlockClientPredictionOverrides>);
    // NOLINTEND
};

template <>
class EnumSet<::ClientInputLockCategory, (::ClientInputLockCategory)13>
: public ::ll::IndirectReturn<EnumSet<::ClientInputLockCategory, (::ClientInputLockCategory)13>> {
public:
    // EnumSet<ClientInputLockCategory, 13> inner types define
    using container_type = ::brstd::bitset<13, ushort>;

#if !defined(LL_PLAT_A)
    using key_type = ::ClientInputLockCategory;

    using size_type = uint64;
#endif

    using underlying_type = ushort;

    using value_type = ::ClientInputLockCategory;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnk6964ed;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EnumSet() = default;

    EnumSet(::Bedrock::EnumSet<::ClientInputLockCategory, (::ClientInputLockCategory)13> const&);

    explicit EnumSet(::std::initializer_list<::ClientInputLockCategory>);
    // NOLINTEND
};

template <>
class EnumSet<::ClientInputLockType, (::ClientInputLockType)11>
: public ::ll::IndirectReturn<EnumSet<::ClientInputLockType, (::ClientInputLockType)11>> {
public:
    // EnumSet<ClientInputLockType, 11> inner types define
    using container_type = ::brstd::bitset<11, ushort>;

#if !defined(LL_PLAT_A)
    using key_type = ::ClientInputLockType;

    using size_type = uint64;
#endif

    using underlying_type = ushort;

    using value_type = ::ClientInputLockType;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnk6964ed;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EnumSet() = default;

    EnumSet(::Bedrock::EnumSet<::ClientInputLockType, (::ClientInputLockType)11> const&);

    explicit EnumSet(::std::initializer_list<::ClientInputLockType>);
    // NOLINTEND
};

template <>
class EnumSet<::ConnectionID, (::ConnectionID)5>
: public ::ll::IndirectReturn<EnumSet<::ConnectionID, (::ConnectionID)5>> {
public:
    // EnumSet<ConnectionID, 5> inner types define
    using container_type = ::brstd::bitset<5, uchar>;

#if !defined(LL_PLAT_A)
    using key_type = ::ConnectionID;

    using size_type = uint64;
#endif

    using underlying_type = uchar;

    using value_type = ::ConnectionID;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk6964ed;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EnumSet() = default;

    EnumSet(::Bedrock::EnumSet<::ConnectionID, (::ConnectionID)5> const&);

    explicit EnumSet(::std::initializer_list<::ConnectionID>);
    // NOLINTEND
};

template <>
class EnumSet<::Facing::Name, (::Facing::Name)6>
: public ::ll::IndirectReturn<EnumSet<::Facing::Name, (::Facing::Name)6>> {
public:
    // EnumSet<Facing::Name, 6> inner types define
    using container_type = ::brstd::bitset<6, uchar>;

#if !defined(LL_PLAT_A)
    using key_type = ::Facing::Name;

    using size_type = uint64;
#endif

    using underlying_type = uchar;

    using value_type = ::Facing::Name;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk6964ed;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EnumSet() = default;

    EnumSet(::Bedrock::EnumSet<::Facing::Name, (::Facing::Name)6> const&);

    explicit EnumSet(::std::initializer_list<::Facing::Name>);
    // NOLINTEND
};

template <>
class EnumSet<::History::ComponentBits, (::History::ComponentBits)17>
: public ::ll::IndirectReturn<EnumSet<::History::ComponentBits, (::History::ComponentBits)17>> {
public:
    // EnumSet<History::ComponentBits, 17> inner types define
    using container_type = ::brstd::bitset<17, uint>;

#if !defined(LL_PLAT_A)
    using key_type = ::History::ComponentBits;

    using size_type = uint64;
#endif

    using underlying_type = uint;

    using value_type = ::History::ComponentBits;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk6964ed;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EnumSet() = default;

    EnumSet(::Bedrock::EnumSet<::History::ComponentBits, (::History::ComponentBits)17> const&);

    explicit EnumSet(::std::initializer_list<::History::ComponentBits>);
    // NOLINTEND
};

template <>
class EnumSet<
    ::ScriptModuleMinecraft::ScriptBlockCustomComponentEventTypes,
    (::ScriptModuleMinecraft::ScriptBlockCustomComponentEventTypes)16>
: public ::ll::IndirectReturn<EnumSet<
      ::ScriptModuleMinecraft::ScriptBlockCustomComponentEventTypes,
      (::ScriptModuleMinecraft::ScriptBlockCustomComponentEventTypes)16>> {
public:
    // EnumSet<ScriptModuleMinecraft::ScriptBlockCustomComponentEventTypes, 16> inner types define
    using container_type = ::brstd::bitset<16, ushort>;

#if !defined(LL_PLAT_A)
    using key_type = ::ScriptModuleMinecraft::ScriptBlockCustomComponentEventTypes;

    using size_type = uint64;
#endif

    using underlying_type = ushort;

    using value_type = ::ScriptModuleMinecraft::ScriptBlockCustomComponentEventTypes;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnk6964ed;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EnumSet() = default;

    EnumSet(
        ::Bedrock::EnumSet<
            ::ScriptModuleMinecraft::ScriptBlockCustomComponentEventTypes,
            (::ScriptModuleMinecraft::ScriptBlockCustomComponentEventTypes)16> const&
    );

    explicit EnumSet(::std::initializer_list<::ScriptModuleMinecraft::ScriptBlockCustomComponentEventTypes>);
    // NOLINTEND
};

template <>
class EnumSet<::SharedTypes::Facing, (::SharedTypes::Facing)6>
: public ::ll::IndirectReturn<EnumSet<::SharedTypes::Facing, (::SharedTypes::Facing)6>> {
public:
    // EnumSet<SharedTypes::Facing, 6> inner types define
    using container_type = ::brstd::bitset<6, uchar>;

    using key_type = ::SharedTypes::Facing;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

    using underlying_type = uchar;

    using value_type = ::SharedTypes::Facing;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk6964ed;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EnumSet() = default;

    EnumSet(::Bedrock::EnumSet<::SharedTypes::Facing, (::SharedTypes::Facing)6> const&);

    explicit EnumSet(::std::initializer_list<::SharedTypes::Facing>);
    // NOLINTEND
};

template <>
class EnumSet<::SharedTypes::v1_26_20::ConnectionID, (::SharedTypes::v1_26_20::ConnectionID)4>
: public ::ll::IndirectReturn<
      EnumSet<::SharedTypes::v1_26_20::ConnectionID, (::SharedTypes::v1_26_20::ConnectionID)4>> {
public:
    // EnumSet<SharedTypes::v1_26_20::ConnectionID, 4> inner types define
    using container_type = ::brstd::bitset<4, uchar>;

    using key_type = ::SharedTypes::v1_26_20::ConnectionID;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

    using underlying_type = uchar;

    using value_type = ::SharedTypes::v1_26_20::ConnectionID;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk6964ed;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EnumSet() = default;

    EnumSet(::Bedrock::EnumSet<::SharedTypes::v1_26_20::ConnectionID, (::SharedTypes::v1_26_20::ConnectionID)4> const&);

    explicit EnumSet(::std::initializer_list<::SharedTypes::v1_26_20::ConnectionID>);
    // NOLINTEND
};

template <>
class EnumSet<::VoxelShapes::Axis, (::VoxelShapes::Axis)3>
: public ::ll::IndirectReturn<EnumSet<::VoxelShapes::Axis, (::VoxelShapes::Axis)3>> {
public:
    // EnumSet<VoxelShapes::Axis, 3> inner types define
    using container_type = ::brstd::bitset<3, uchar>;

#if !defined(LL_PLAT_A)
    using key_type = ::VoxelShapes::Axis;

    using size_type = uint64;
#endif

    using underlying_type = uchar;

    using value_type = ::VoxelShapes::Axis;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk6964ed;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EnumSet() = default;

    EnumSet(::Bedrock::EnumSet<::VoxelShapes::Axis, (::VoxelShapes::Axis)3> const&);

    explicit EnumSet(::std::initializer_list<::VoxelShapes::Axis>);
    // NOLINTEND
};

} // namespace Bedrock
