#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BlockPos;
class BlockSource;
class CommandOutput;
class ItemStack;
class Level;
struct DimensionType;
// clang-format on

class LootResolver {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    LootResolver() = default;

    LootResolver(::LootResolver const&) = default;

    LootResolver(::LootResolver&&) = default;

    ~LootResolver() = default;

    ::LootResolver& operator=(::LootResolver const&) = default;

    ::LootResolver& operator=(::LootResolver&&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::optional<::std::vector<::ItemStack>>
    getItemsFromKilling(::Actor* killer, ::Actor* victim, ::ItemStack const& tool, ::CommandOutput* commandOutput);

    MCNAPI static ::std::optional<::std::vector<::ItemStack>> getItemsFromLooting(
        ::std::string const& lootTableDir,
        ::ItemStack const&   tool,
        ::Level&             level,
        ::DimensionType      dimensionId,
        ::CommandOutput*     commandOutput
    );

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::optional<::std::vector<::ItemStack>>
    getItemsFromMining(::BlockSource const& region, ::BlockPos positionToMine, ::ItemStack const& tool);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::optional<::std::vector<::ItemStack>>
    getItemsFromMining(::BlockSource const& region, ::BlockPos const positionToMine, ::ItemStack const& tool);
#endif
    // NOLINTEND
};
