#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

struct CommonProperties {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mId;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mName;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(176, 208)> mDescription;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CommonProperties(::std::string_view id, ::OreUI::Detail::IPropertyObject* parent);

#if defined(LL_PLAT_A)
    MCNAPI ~CommonProperties();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommonProperties(::OreUI::CommonProperties const&) = default;

    CommonProperties(::OreUI::CommonProperties&&) = default;

    ::OreUI::CommonProperties& operator=(::OreUI::CommonProperties const&) = default;

    ::OreUI::CommonProperties& operator=(::OreUI::CommonProperties&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CommonProperties();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string_view id, ::OreUI::Detail::IPropertyObject* parent);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace OreUI
