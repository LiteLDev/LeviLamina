#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/legacy/actor/ActorLocation.h"
#include "mc/legacy/ActorUniqueID.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class BlockSource;
#endif
class CompoundTag;
#if defined(LL_PLAT_A)
class IBlockSource;
#endif
// clang-format on

namespace GameEvents {

class PositionSource {
public:
    // PositionSource inner types define
    using ActorWithAttachPos = ::std::pair<::ActorUniqueID, ::SharedTypes::Legacy::ActorLocation>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<::std::pair<::ActorUniqueID, ::SharedTypes::Legacy::ActorLocation>, ::Vec3> mVariant;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::Vec3> getPosition(::IBlockSource const& region) const;
#endif

    MCNAPI void serializeTo(::CompoundTag& tag) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit PositionSource(::std::variant<::std::pair<::ActorUniqueID, ::SharedTypes::Legacy::ActorLocation>, ::Vec3>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PositionSource();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::std::optional<::Vec3>
    extractPosition(::CompoundTag const& data, char const* tagName, ::BlockSource const& region);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::GameEvents::PositionSource
    forActor(::ActorUniqueID id, ::SharedTypes::Legacy::ActorLocation attachPos);

    MCNAPI static ::GameEvents::PositionSource forFixedPos(::Vec3 const& pos);
#endif
    // NOLINTEND
};

} // namespace GameEvents
