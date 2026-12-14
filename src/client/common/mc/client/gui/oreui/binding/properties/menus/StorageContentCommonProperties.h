#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

struct StorageContentCommonProperties {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mNumberOfSelectedItems;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(104, 120)> mContentItems;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit StorageContentCommonProperties(::OreUI::Detail::IPropertyObject* parent);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit StorageContentCommonProperties(::OreUI::Detail::IPropertyObject* parent);
#endif

    StorageContentCommonProperties(::OreUI::StorageContentCommonProperties const&) = default;

    ~StorageContentCommonProperties() = default;

    ::OreUI::StorageContentCommonProperties& operator=(::OreUI::StorageContentCommonProperties const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StorageContentCommonProperties();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::Detail::IPropertyObject* parent);
#endif
    // NOLINTEND
};

} // namespace OreUI
