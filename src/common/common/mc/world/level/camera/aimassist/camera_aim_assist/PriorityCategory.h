#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
#if !defined(LL_PLAT_S)
class BlockType;
#endif
class HashedString;
// clang-format on

namespace CameraAimAssist {

class PriorityCategory {
public:
    // PriorityCategory inner types define
    using TargetPriorityTable = ::std::unordered_map<::HashedString, int>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnke4cc51;
    ::ll::UntypedStorage<4, 4>                     mUnk9dddf6;
    ::ll::UntypedStorage<4, 4>                     mUnkd722d0;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk2644b2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk61d254;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnke79ff3;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk7ca831;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PriorityCategory(::CameraAimAssist::PriorityCategory const&);

    MCNAPI PriorityCategory(
        ::HashedString const&                            id,
        int                                              defaultBlockPriority,
        ::std::unordered_map<::HashedString, int> const& blockPriority,
        int                                              defaultEntityPriority,
        ::std::unordered_map<::HashedString, int> const& entityPriority,
        ::std::unordered_map<::HashedString, int> const& blockTagPriority,
        ::std::unordered_map<::HashedString, int> const& entityTypeFamilyPriority
    );

    MCNAPI ~PriorityCategory();

#if !defined(LL_PLAT_S)
    MCNAPI int getBlockPriority(::BlockType const& block) const;
#endif

    MCNAPI int getEntityPriority(::Actor const& entity) const;

#if defined(LL_PLAT_C)
    MCNAPI ::CameraAimAssist::PriorityCategory& operator=(::CameraAimAssist::PriorityCategory&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PriorityCategory() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PriorityCategory& operator=(PriorityCategory const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::CameraAimAssist::PriorityCategory const& PRIORITY_NONE();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::CameraAimAssist::PriorityCategory const&);

    MCNAPI void* $constructor(
        ::HashedString const&                            id,
        int                                              defaultBlockPriority,
        ::std::unordered_map<::HashedString, int> const& blockPriority,
        int                                              defaultEntityPriority,
        ::std::unordered_map<::HashedString, int> const& entityPriority,
        ::std::unordered_map<::HashedString, int> const& blockTagPriority,
        ::std::unordered_map<::HashedString, int> const& entityTypeFamilyPriority
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace CameraAimAssist
