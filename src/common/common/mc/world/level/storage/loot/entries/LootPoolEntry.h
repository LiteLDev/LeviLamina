#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/level/storage/loot/predicates/LootItemCondition.h"

// auto generated inclusion list
#include "mc/deps/core/sem_ver/SemVersion.h"

// auto generated forward declare list
// clang-format off
class ItemStack;
class LootItemCondition;
class LootTableContext;
class Random;
class SemVersionConstant;
#if !defined(LL_PLAT_C)
namespace Json { class Value; }
#endif
// clang-format on

class LootPoolEntry {
public:
    // LootPoolEntry inner types define
    enum class EntryType : int {
        LootItem           = 0,
        EmptyLootItem      = 1,
        LootTableEntry     = 2,
        LootTableReference = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    int                                                   mWeight;
    int                                                   mQuality;
    ::std::vector<::std::unique_ptr<::LootItemCondition>> mConditions;
    ::std::unique_ptr<::LootPoolEntry>                    mSubTable;
    ::SemVersion                                          mJsonVersion;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool
    _createItem(::std::vector<::ItemStack>& output, ::Random& random, ::LootTableContext& context) const = 0;

    virtual ~LootPoolEntry();

    virtual ::LootPoolEntry::EntryType getEntryType() const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void createItem(::std::vector<::ItemStack>& output, ::Random& random, ::LootTableContext& context) const;

    MCNAPI int getBaseWeight() const;

    MCNAPI ::std::vector<::std::unique_ptr<::LootItemCondition>> const& getConditions() const;

    MCNAPI int getQuality() const;

    MCNAPI ::LootPoolEntry const* getSubTable() const;

    MCNAPI int getWeight(float luck) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LootPoolEntry() = default;

    LootPoolEntry(int, int, ::std::vector<::std::unique_ptr<::LootItemCondition>>&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    MCNAPI static ::std::unique_ptr<::LootPoolEntry> deserialize(
        ::Json::Value const& entryJson,
        bool                 usingUpcomingCreatorFeaturesExperiment,
        ::SemVersion const&  jsonVersion
    );
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& START_VERSIONING_VERSION();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
