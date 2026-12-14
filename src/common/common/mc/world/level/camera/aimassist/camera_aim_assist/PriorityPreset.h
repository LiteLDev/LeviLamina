#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace CameraAimAssist { struct PriorityPresetExclusionData; }
// clang-format on

namespace CameraAimAssist {

class PriorityPreset {
public:
    // PriorityPreset inner types define
    using ItemCategoryIdTable = ::std::unordered_map<::HashedString, ::HashedString>;

    using ItemName = ::HashedString;

    using PriorityCategoryName = ::HashedString;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)>   mUnkba5342;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(256, 160)> mUnk545698;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>   mUnke7932a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>   mUnkdc08f1;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)>   mUnk411abf;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)>   mUnkac47da;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PriorityPreset(::CameraAimAssist::PriorityPreset const&);

    MCNAPI PriorityPreset(
        ::HashedString const&                                       id,
        ::CameraAimAssist::PriorityPresetExclusionData const&       exclusionList,
        ::std::unordered_set<::HashedString> const&                 liquidTargetingItemsList,
        ::std::unordered_map<::HashedString, ::HashedString> const& itemCategoryIdTable,
        ::HashedString const&                                       handCategory,
        ::HashedString const&                                       defaultCategory
    );

    MCNAPI ~PriorityPreset();

#if defined(LL_PLAT_A)
    MCNAPI ::CameraAimAssist::PriorityPresetExclusionData const& getExclusionList() const;

    MCNAPI ::std::unordered_set<::HashedString> const& getLiquidTargetingItems() const;
#endif

    MCNAPI ::HashedString const& getPriorityCategoryNameOfItem(::HashedString const& itemName) const;

#if defined(LL_PLAT_C)
    MCNAPI ::CameraAimAssist::PriorityPreset& operator=(::CameraAimAssist::PriorityPreset&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PriorityPreset() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PriorityPreset& operator=(PriorityPreset const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::CameraAimAssist::PriorityPreset const& EMPTY_PRESET();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::CameraAimAssist::PriorityPreset const&);

    MCNAPI void* $constructor(
        ::HashedString const&                                       id,
        ::CameraAimAssist::PriorityPresetExclusionData const&       exclusionList,
        ::std::unordered_set<::HashedString> const&                 liquidTargetingItemsList,
        ::std::unordered_map<::HashedString, ::HashedString> const& itemCategoryIdTable,
        ::HashedString const&                                       handCategory,
        ::HashedString const&                                       defaultCategory
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace CameraAimAssist
