#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/util/Reference.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_50 {

struct CameraAimAssistCategoryPriorities {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::SharedTypes::Reference<(::SharedTypes::AssetType)1>, int> mEntities;
    ::std::unordered_map<::SharedTypes::Reference<(::SharedTypes::AssetType)0>, int> mBlocks;
    ::std::unordered_map<::std::string, int>                                         mBlockTags;
    ::std::unordered_map<::std::string, int>                                         mEntityTypeFamilies;
    ::std::optional<int>                                                             mEntityDefault;
    ::std::optional<int>                                                             mBlockDefault;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI CameraAimAssistCategoryPriorities();
#endif

    MCNAPI ~CameraAimAssistCategoryPriorities();

#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_21_50::CameraAimAssistCategoryPriorities&
    operator=(::SharedTypes::v1_21_50::CameraAimAssistCategoryPriorities const&);

    MCNAPI ::SharedTypes::v1_21_50::CameraAimAssistCategoryPriorities&
    operator=(::SharedTypes::v1_21_50::CameraAimAssistCategoryPriorities&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::SharedTypes::v1_21_50::CameraAimAssistCategoryPriorities const& rhs) const;

    MCNAPI CameraAimAssistCategoryPriorities(::SharedTypes::v1_21_50::CameraAimAssistCategoryPriorities&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CameraAimAssistCategoryPriorities(CameraAimAssistCategoryPriorities const&);
#endif

#if defined(LL_PLAT_A)
    CameraAimAssistCategoryPriorities& operator=(CameraAimAssistCategoryPriorities const&);
    CameraAimAssistCategoryPriorities();
    CameraAimAssistCategoryPriorities(CameraAimAssistCategoryPriorities const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_21_50::CameraAimAssistCategoryPriorities&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_50
