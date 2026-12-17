#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/shared_types/item/CreativeItemCategory.h"
#include "mc/world/item/ItemInstance.h"

// auto generated forward declare list
// clang-format off
class CreativeItemEntry;
class CreativeItemRegistry;
// clang-format on

class CreativeGroupInfo : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::CreativeItemCategory mCategory;
    ::CreativeItemRegistry*             mRegistry;
    ::HashedString                      mName;
    ::ItemInstance                      mIcon;
    uint                                mIndex;
    ::std::vector<uint>                 mItemIndexes;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CreativeGroupInfo() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CreativeGroupInfo(
        ::CreativeItemRegistry*             registry,
        ::SharedTypes::CreativeItemCategory category,
        ::HashedString const&               name,
        uint                                index,
        ::ItemInstance const&               icon
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _addCreativeItemEntry(::CreativeItemEntry* itemEntry);

#if defined(LL_PLAT_A)
    MCNAPI void addCreativeItem(::CreativeItemEntry* itemEntry);

    MCNAPI ::SharedTypes::CreativeItemCategory getCreativeCategory() const;

    MCNAPI ::ItemInstance const& getIcon() const;

    MCNAPI uint getIndex() const;

    MCNAPI ::std::vector<uint> const& getItems() const;

    MCNAPI ::std::string const& getName() const;

    MCNAPI CreativeGroupInfo(::CreativeGroupInfo const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CreativeGroupInfo(
        ::CreativeItemRegistry*             registry,
        ::SharedTypes::CreativeItemCategory category,
        ::HashedString const&               name,
        uint                                index,
        ::ItemInstance const&               icon
    );
#endif

    CreativeGroupInfo(
        ::CreativeItemRegistry*,
        ::SharedTypes::CreativeItemCategory,
        ::HashedString&&,
        uint,
        ::ItemInstance&&
    );

    CreativeGroupInfo(::CreativeItemRegistry*, ::SharedTypes::CreativeItemCategory, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CreativeGroupInfo();
#endif

#if defined(LL_PLAT_A)
    CreativeGroupInfo& operator=(CreativeGroupInfo const&);
    CreativeGroupInfo();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::CreativeItemRegistry*             registry,
        ::SharedTypes::CreativeItemCategory category,
        ::HashedString const&               name,
        uint                                index,
        ::ItemInstance const&               icon
    );

    MCNAPI void* $constructor(::CreativeGroupInfo const&);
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
    MCNAPI static void** $vftable();
    // NOLINTEND
};
