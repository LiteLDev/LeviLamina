#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/world/inventory/network/TypedServerNetId.h"
#include "mc/world/item/ItemInstance.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class CreativeGroupInfo;
#endif
class CreativeItemRegistry;
struct CreativeItemNetIdTag;
// clang-format on

class CreativeItemEntry : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::CreativeItemRegistry*    mRegistry;
    uint                       mGroupIndex;
    ::ll::UntypedStorage<4, 4> mCreativeNetId;
    ::ItemInstance             mItemInstance;
    uint                       mIndex;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CreativeItemEntry() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CreativeItemEntry(::CreativeItemEntry&& rhs);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI CreativeItemEntry(
        ::CreativeItemRegistry*    registry,
        ::CreativeItemNetId const& creativeNetId,
        ::ItemInstance const&      item,
        uint                       index
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::CreativeItemNetId const& getCreativeNetId() const;

    MCNAPI ::CreativeGroupInfo* getGroup() const;

    MCNAPI uint getGroupIndex() const;

    MCNAPI uint getIndex() const;

    MCNAPI ::ItemInstance const& getItemInstance() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CreativeItemEntry(::CreativeItemEntry const&) = default;

#if !defined(LL_PLAT_A)
    CreativeItemEntry(::CreativeItemEntry&& rhs) = default;
#endif

    CreativeItemEntry(::CreativeItemRegistry*, ::ItemInstance const&, uint);

#if defined(LL_PLAT_S)
    CreativeItemEntry(
        ::CreativeItemRegistry*    registry,
        ::CreativeItemNetId const& creativeNetId,
        ::ItemInstance const&      item,
        uint                       index
    );
#endif

    ::CreativeItemEntry& operator=(::CreativeItemEntry const&) = default;

    ::CreativeItemEntry& operator=(::CreativeItemEntry&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CreativeItemEntry();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::CreativeItemEntry&& rhs);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::CreativeItemRegistry*    registry,
        ::CreativeItemNetId const& creativeNetId,
        ::ItemInstance const&      item,
        uint                       index
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
