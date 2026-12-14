#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"

// auto generated forward declare list
// clang-format off
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

struct AnimatedButtonResourceObject : public ::OreUI::PropertyObject<::OreUI::AnimatedButtonResourceObject> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mUnfocusedBackgroundUrl;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mFocusedBackgroundUrl;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mUnfocusedForegroundUrl;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mFocusedForegroundUrl;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mUnfocusedTextColor;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mFocusedTextColor;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AnimatedButtonResourceObject() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit AnimatedButtonResourceObject(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void clear();
#endif

    MCNAPI void
    set(::std::string unfocusedBackgroundUrl,
        ::std::string focusedBackgroundUrl,
        ::std::string unfocusedForegroundUrl,
        ::std::string focusedForegroundUrl,
        ::std::string unfocusedTextColor,
        ::std::string focusedTextColor);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit AnimatedButtonResourceObject(::OreUI::Detail::IPropertyObject* parent);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AnimatedButtonResourceObject();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::Detail::IPropertyObject* parent);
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
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
