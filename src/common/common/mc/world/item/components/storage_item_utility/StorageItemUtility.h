#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
#if !defined(LL_PLAT_S)
class ContainerManagerController;
#endif
#if defined(LL_PLAT_S)
class IContainerRegistryAccess;
#endif
#if defined(LL_PLAT_A)
class ItemStack;
#endif
class ItemStackBase;
#if defined(LL_PLAT_A)
class ListTag;
#endif
class SaveContext;
namespace StorageItemUtility { class StorageItemWeightData; }
#if !defined(LL_PLAT_S)
struct FullContainerName;
#endif
// clang-format on

namespace StorageItemUtility {

// functions
// NOLINTBEGIN
LL_PLATVAL_CA(MCAPI, MCNAPI) void _tryFlattenStorageItem(::ItemStackBase& item, ::SaveContext const& context);

LL_PLATVAL_CA(MCAPI, MCNAPI) int getItemWeightInStorageItem(::ItemStackBase const& item, ::std::optional<uchar> amount);

LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<::StorageItemUtility::StorageItemWeightData> getStorageItemWeightDataServer(
    ::ItemStackBase const& item
);

#if defined(LL_PLAT_S)
MCNAPI bool isStorageItemEmpty(::ItemStackBase const& storageItem, ::IContainerRegistryAccess& containerRegistryAccess);
#endif

MCNAPI ::std::unique_ptr<::CompoundTag> saveDataFixupBySaveContext(
    ::std::unique_ptr<::CompoundTag> tag,
    ::SaveContext const&             saveContext,
    ::ItemStackBase const&           item
);

MCNAPI void tryFlattenStorageItem(::ItemStackBase& item);

#if !defined(LL_PLAT_S)
LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<::FullContainerName> getStorageItemID(::ItemStackBase const& storageItem);

MCNAPI ::std::optional<::StorageItemUtility::StorageItemWeightData>
getStorageItemWeightDataClient(::ItemStackBase const& item, ::ContainerManagerController& containerManagerController);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::optional<uint> getStorageItemSize(::ItemStackBase const& storageItem);

MCNAPI void removeSerializedContainerIDs(::ItemStack& item);

MCNAPI ::ListTag const* tryGetContentData(::ItemStackBase const& item);

MCNAPI void tryMoveStorageItem(::ItemStackBase& item);

MCNAPI void tryRemoveStorageItemContentData(::ItemStackBase& item);
#endif
// NOLINTEND

} // namespace StorageItemUtility
