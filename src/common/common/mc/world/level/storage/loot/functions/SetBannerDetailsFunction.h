#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/ItemColor.h"
#include "mc/world/level/block/BannerBlockType.h"
#include "mc/world/level/storage/loot/functions/LootItemFunction.h"

// auto generated forward declare list
// clang-format off
class ItemStackBase;
class LootItemCondition;
class LootTableContext;
class Random;
namespace Json { class Value; }
// clang-format on

class SetBannerDetailsFunction : public ::LootItemFunction {
public:
    // SetBannerDetailsFunction inner types define
#if !defined(LL_PLAT_A)
    using Pattern = ::std::pair<uchar, ::ItemColor>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::BannerBlockType                              mBannerType;
    ::ItemColor                                    mBaseColor;
    ::std::vector<::std::pair<uchar, ::ItemColor>> mBannerPatterns;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::LootItemFunction::FunctionType getFunctionType() const /*override*/;

    virtual void applyPreVersion(::ItemStackBase& item, ::Random&, ::LootTableContext&) /*override*/;

    virtual ~SetBannerDetailsFunction() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::BannerBlockType getBannerType() const;

    MCNAPI ::ItemColor getBaseColor() const;

    MCNAPI ::std::vector<::std::pair<uchar, ::ItemColor>> const& getPatterns() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SetBannerDetailsFunction(
        ::std::vector<::std::unique_ptr<::LootItemCondition>>&,
        ::BannerBlockType,
        ::ItemColor,
        ::std::vector<::std::pair<uchar, ::ItemColor>>&&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SetBannerDetailsFunction();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void
    _parseBannerPattern(::std::vector<::std::pair<uchar, ::ItemColor>>& patternVec, ::Json::Value const& object);

#if defined(LL_PLAT_C)
    MCNAPI static ::std::unique_ptr<::LootItemFunction>
    deserialize(::Json::Value object, ::std::vector<::std::unique_ptr<::LootItemCondition>>& predicates);
#endif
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
    MCNAPI ::LootItemFunction::FunctionType $getFunctionType() const;

    MCNAPI void $applyPreVersion(::ItemStackBase& item, ::Random&, ::LootTableContext&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
