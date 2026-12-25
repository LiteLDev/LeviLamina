#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::Beta::DataDrivenUI::Styling { struct Style; }
namespace SharedTypes::v1_21_130::DataDrivenUI { struct UIComposition; }
namespace SharedTypes::v1_21_130::DataDrivenUI { struct UIRoot; }
// clang-format on

template <typename T0>
struct DDUIContainer {};

template <>
struct DDUIContainer<::SharedTypes::Beta::DataDrivenUI::Styling::Style> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnke487d6;
    ::ll::UntypedStorage<8, 16>                    mUnk5afc68;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~DDUIContainer();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DDUIContainer& operator=(DDUIContainer const&);
    DDUIContainer();
#endif

#if defined(LL_PLAT_A)
    DDUIContainer& operator=(DDUIContainer const&);
    DDUIContainer();
    DDUIContainer(DDUIContainer const&);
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

template <>
struct DDUIContainer<::SharedTypes::v1_21_130::DataDrivenUI::UIComposition> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(96, 80)> mUnke487d6;
    ::ll::UntypedStorage<8, 16>                    mUnk5afc68;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~DDUIContainer();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DDUIContainer& operator=(DDUIContainer const&);
    DDUIContainer();
#endif

#if defined(LL_PLAT_A)
    DDUIContainer& operator=(DDUIContainer const&);
    DDUIContainer();
    DDUIContainer(DDUIContainer const&);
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

template <>
struct DDUIContainer<::SharedTypes::v1_21_130::DataDrivenUI::UIRoot> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(152, 112)> mUnke487d6;
    ::ll::UntypedStorage<8, 16>                      mUnk5afc68;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DDUIContainer& operator=(DDUIContainer const&);
    DDUIContainer();
#endif
    // NOLINTEND
};
