#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/DaylightCycle.h"
#include "mc/world/level/GameType.h"
#include "mc/world/level/GeneratorType.h"
#include "mc/world/level/LevelSeed64.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
// clang-format on

struct LevelDataValue {
public:
    // LevelDataValue inner types declare
    // clang-format off
    struct Tag;
    // clang-format on

    // LevelDataValue inner types define
    struct Tag {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::unique_ptr<::CompoundTag> mTag;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_S)
        MCNAPI Tag();
#endif

#if defined(LL_PLAT_A)
        MCNAPI Tag(::LevelDataValue::Tag&& tag);

        MCNAPI ::LevelDataValue::Tag& operator=(::LevelDataValue::Tag&& tag);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        Tag() = default;
#endif

        explicit Tag(::CompoundTag&&);

        explicit Tag(::std::unique_ptr<::CompoundTag>&&);

        Tag(::LevelDataValue::Tag const&) = default;

#if !defined(LL_PLAT_A)
        Tag(::LevelDataValue::Tag&& tag) = default;
#endif

        ::LevelDataValue::Tag& operator=(::LevelDataValue::Tag const&) = default;

#if !defined(LL_PLAT_A)
        ::LevelDataValue::Tag& operator=(::LevelDataValue::Tag&& tag) = default;
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_S)
        MCNAPI void* $constructor();
#endif

#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::LevelDataValue::Tag&& tag);
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<
        int,
        bool,
        float,
        ::std::string,
        ::GeneratorType,
        ::GameType,
        ::BlockPos,
        ::LevelSeed64,
        ::LevelDataValue::Tag,
        ::DaylightCycle>
        mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~LevelDataValue();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
