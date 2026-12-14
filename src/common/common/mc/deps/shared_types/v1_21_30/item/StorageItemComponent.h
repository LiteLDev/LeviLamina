#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::Legacy { struct ItemDescriptor; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_30 {

struct StorageItemComponent {
public:
    // member variables
    // NOLINTBEGIN
    int                                                  mNumSlots;
    int                                                  mWeightLimit;
    int                                                  mWeightInStorageItem;
    bool                                                 mAllowNestedStorageItem;
    ::std::vector<::SharedTypes::Legacy::ItemDescriptor> mBannedItems;
    ::std::vector<::SharedTypes::Legacy::ItemDescriptor> mAllowedItems;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI bool operator==(::SharedTypes::v1_21_30::StorageItemComponent const&) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~StorageItemComponent();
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

} // namespace SharedTypes::v1_21_30
