#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/shared_types/item/CreativeItemCategory.h"
#include "mc/platform/brstd/flat_map.h"
#include "mc/world/inventory/network/TypedServerNetId.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class BlockPalette;
class CreativeContentPacket;
#endif
class CreativeGroupInfo;
class CreativeItemEntry;
class CreativeItemGroupCategory;
class ItemInstance;
#if !defined(LL_PLAT_S)
namespace brstd { template <typename T0, typename T1> class function_ref; }
#endif
struct CreativeItemNetIdTag;
// clang-format on

class CreativeItemRegistry : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::CreativeItemEntry>                                                     mCreativeItems;
    ::std::vector<::CreativeGroupInfo>                                                     mCreativeGroups;
    ::std::unordered_map<::SharedTypes::CreativeItemCategory, ::CreativeItemGroupCategory> mCreativeGroupCategories;
    ::std::unordered_map<::CreativeItemNetId, uint64>                                      mCreativeNetIdIndex;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CreativeItemRegistry() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI CreativeItemRegistry();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::brstd::flat_map<
        ::SharedTypes::CreativeItemCategory,
        ::gsl::not_null<::CreativeItemGroupCategory*>,
        ::std::less<::SharedTypes::CreativeItemCategory>,
        ::std::vector<::SharedTypes::CreativeItemCategory>,
        ::std::vector<::gsl::not_null<::CreativeItemGroupCategory*>>> createCategories();

#if defined(LL_PLAT_A)
    MCNAPI ::CreativeItemEntry* findCreativeItemEntry(::ItemInstance const& instance);

    MCNAPI ::CreativeItemEntry* findCreativeItemEntry(::CreativeItemNetId const& netId);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void forEachCreativeItemInstance(::brstd::function_ref<bool(::ItemInstance const&)> func) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::CreativeItemGroupCategory* getCreativeCategory(::SharedTypes::CreativeItemCategory category);

    MCNAPI ::CreativeGroupInfo* getCreativeGroup(uint index);

    MCNAPI ::std::vector<::CreativeGroupInfo> const& getCreativeGroups() const;

    MCNAPI ::std::vector<::CreativeItemEntry> const& getCreativeItemEntries() const;

    MCNAPI ::CreativeItemEntry* getItemEntry(uint index);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void initializeFromCreativeContentPacket(
        ::CreativeContentPacket const& creativeContentPacket,
        ::BlockPalette const&          blockPalette
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::CreativeItemGroupCategory*
    newCreativeCategory(::std::string const& name, ::SharedTypes::CreativeItemCategory category);
#endif

#if !defined(LL_PLAT_C)
    LL_PLATVAL_CA(MCAPI, MCNAPI)::CreativeItemEntry* newItemEntry(
        ::CreativeItemNetId const& creativeNetId,
        ::ItemInstance const&      item
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::CreativeItemEntry* updateItemEntry(uint index, ::ItemInstance const& item);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void updateNetIdMap();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    CreativeItemRegistry() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor();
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
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
