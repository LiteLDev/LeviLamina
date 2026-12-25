#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/ItemLockMode.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ItemStackBase;
#if defined(LL_PLAT_C)
namespace Bedrock::Safety { class RedactableString; }
#endif
namespace Json { class Value; }
// clang-format on

class ItemLockHelper {
public:
#ifdef LL_PLAT_S
    LLNDAPI static ::ItemLockMode getItemLockMode(::ItemStackBase const& item);
#endif

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static bool _parseItemLockMode(::ItemStackBase& item, ::Json::Value const& data);

    MCNAPI static bool addItemLockMode(::ItemStackBase& item, ::Json::Value const& data);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static bool addKeepOnDeath(::ItemStackBase& item, ::Json::Value const& data);

#if defined(LL_PLAT_C)
    MCNAPI static void
    appendItemLockHoverText(::Bedrock::Safety::RedactableString& formattedHoverText, ::ItemStackBase const& item);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static void
    appendItemLockPopupNoticeText(::std::string& formattedPopupNoticeText, ::ItemStackBase const& item);

    MCNAPI static bool canDropItem(::Actor const& actor, ::ItemStackBase const& item);
#endif

    MCNAPI static bool canMoveItemSlots(::Actor const& actor, ::ItemStackBase const& item);

#if defined(LL_PLAT_A)
    MCNAPI static bool canPlayerDropItem(::ItemStackBase const& item);
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::ItemLockMode getItemLockMode(::ItemStackBase const& item);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static bool isItemLocked(::ItemStackBase const& item);

#if defined(LL_PLAT_A)
    MCNAPI static bool isItemLockedInSlot(::ItemStackBase const& item);
#endif

    MCNAPI static void setItemLockMode(::ItemStackBase& item, ::ItemLockMode lockMode);

#if defined(LL_PLAT_A)
    MCNAPI static void setKeepOnDeath(::ItemStackBase& item, bool value);
#endif

    MCNAPI static bool shouldKeepOnDeath(::Actor const& actor, ::ItemStackBase const& item);

    LL_PLATVAL_CA(MCAPI, MCNAPI) static bool shouldKeepOnDeath(::ItemStackBase const& item);
    // NOLINTEND
};
