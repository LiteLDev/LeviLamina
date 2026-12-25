#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/v2/processors/block_entity/AppendLoot.h"
#include "mc/world/level/levelgen/v2/processors/block_entity/ModifierType.h"
#include "mc/world/level/levelgen/v2/processors/block_entity/Passthrough.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
class IRandom;
namespace Util { class XXHash; }
// clang-format on

namespace br::worldgen::processors::BlockEntity {

struct Modifier : public ::br::worldgen::processors::BlockEntity::ModifierType {
public:
    // Modifier inner types define
    using Type = ::std::variant<
        ::br::worldgen::processors::BlockEntity::Passthrough,
        ::br::worldgen::processors::BlockEntity::AppendLoot>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<
        ::br::worldgen::processors::BlockEntity::Passthrough,
        ::br::worldgen::processors::BlockEntity::AppendLoot>
        mData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::unique_ptr<::CompoundTag> apply(::IRandom& random, ::CompoundTag const* existingTag) const
        /*override*/;

    virtual void appendMetadataKey(::Util::XXHash& hash) const /*override*/;

    virtual ~Modifier() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Modifier();
#endif

    MCNAPI explicit Modifier(::br::worldgen::processors::BlockEntity::AppendLoot match);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Modifier() = default;
#endif

    explicit Modifier(::br::worldgen::processors::BlockEntity::Passthrough);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::br::worldgen::processors::BlockEntity::AppendLoot match);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::unique_ptr<::CompoundTag> $apply(::IRandom& random, ::CompoundTag const* existingTag) const;

    MCNAPI void $appendMetadataKey(::Util::XXHash& hash) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace br::worldgen::processors::BlockEntity
