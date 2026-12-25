#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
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
    ::OreUI::Property<::std::string, ::std::string> mUnfocusedBackgroundUrl;
    ::OreUI::Property<::std::string, ::std::string> mFocusedBackgroundUrl;
    ::OreUI::Property<::std::string, ::std::string> mUnfocusedForegroundUrl;
    ::OreUI::Property<::std::string, ::std::string> mFocusedForegroundUrl;
    ::OreUI::Property<::std::string, ::std::string> mUnfocusedTextColor;
    ::OreUI::Property<::std::string, ::std::string> mFocusedTextColor;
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
    MCNAPI void $destructor();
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
