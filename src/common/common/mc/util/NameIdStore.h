#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/util/BidirectionalUnorderedMap.h"

// auto generated inclusion list
#include "mc/world/level/storage/db_helpers/Category.h"

// auto generated forward declare list
// clang-format off
class LevelStorage;
struct DimensionIdType;
// clang-format on

namespace Util {

template <typename TYPE>
class NameIdStore {
public:
    TYPE                                         mFirstCustomId;
    TYPE                                         mMaxId;
    TYPE                                         mNextCustomId;
    BidirectionalUnorderedMap<std::string, TYPE> mNameIdMap;
    BidirectionalUnorderedMap<std::string, TYPE> mUnclaimedNameIdMap;
};

template <>
class NameIdStore<::DimensionIdType> {
public:
    // NameIdStore<DimensionIdType> inner types define
#if !defined(LL_PLAT_A)
    using SerializedIdType = int;
#endif

    using UnderlyingIdType = ushort;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2>                      mUnkc5608a;
    ::ll::UntypedStorage<2, 2>                      mUnk68aa54;
    ::ll::UntypedStorage<2, 2>                      mUnkeee6f9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 80)> mUnk4a9214;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 80)> mUnk66078c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI explicit NameIdStore(ushort firstCustomId);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void applyAuthoritativeMapping(::std::string_view name, ::DimensionIdType const& id);

    MCNAPI bool contains(::std::string_view name) const;

    MCNAPI ::DimensionIdType getId(::std::string_view name) const;
#endif

    MCNAPI ::std::string getName(::DimensionIdType const& id) const;

    MCNAPI ::DimensionIdType getOrCreateId(::std::string_view name);

    MCNAPI void load(::LevelStorage const& levelStorage, ::std::string_view tableName, ::DBHelpers::Category category);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    explicit NameIdStore(ushort firstCustomId);
#endif

    NameIdStore(ushort, ushort);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NameIdStore& operator=(NameIdStore const&);
    NameIdStore();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::DimensionIdType const& INVALID_ID();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(ushort firstCustomId);
#endif
    // NOLINTEND
};

} // namespace Util
