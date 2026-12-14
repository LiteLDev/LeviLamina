#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/item/ItemDescriptor.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_60 {

struct ShareableComponentDefinition {
public:
    // ShareableComponentDefinition inner types declare
    // clang-format off
    struct ShareableData;
    // clang-format on

    // ShareableComponentDefinition inner types define
    struct ShareableData {
    public:
        // member variables
        // NOLINTBEGIN
        ::SharedTypes::Legacy::ItemDescriptor mItemDescriptor;
        int                                   mWantAmount;
        int                                   mSurplusAmount;
        int                                   mMaxAmount;
        int                                   mPickupLimit;
        ::std::string                         mStringCraftInto;
        int                                   mItemPriority;
        bool                                  mAdmire;
        bool                                  mBarter;
        bool                                  mStoredInInventory;
        bool                                  mConsumeItem;
        bool                                  mPickupOnly;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~ShareableData();

#if !defined(LL_PLAT_A)
        MCNAPI ::SharedTypes::v1_26_60::ShareableComponentDefinition::ShareableData&
        operator=(::SharedTypes::v1_26_60::ShareableComponentDefinition::ShareableData const&);
#endif

        MCNAPI bool operator==(::SharedTypes::v1_26_60::ShareableComponentDefinition::ShareableData const&) const;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ShareableData();
        ShareableData(ShareableData const&);
#endif
        // NOLINTEND

    public:
        // static functions
        // NOLINTBEGIN
        MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::SharedTypes::v1_26_60::ShareableComponentDefinition::ShareableData> mItems;
    bool                                                                                mShareAllItems;
    int                                                                                 mAllItemWantAmount;
    int                                                                                 mAllItemSurplusAmount;
    int                                                                                 mAllItemMaxAmount;
    bool                                                                                mSingularPickup;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void addShareable(::SharedTypes::v1_26_60::ShareableComponentDefinition::ShareableData const& shareable);

    MCNAPI void addShareableByName(::SharedTypes::Legacy::ItemDescriptor const& itemDescriptor);

#if defined(LL_PLAT_A)
    MCNAPI ~ShareableComponentDefinition();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static int const& DEFAULT_ALL_ITEMS_MAX_AMOUNT();

    MCNAPI static int const& DEFAULT_ALL_ITEMS_WANT_AMOUNT();

    MCNAPI static int const& DEFAULT_ALL_ITEM_SURPLUS_AMOUNT();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_60
