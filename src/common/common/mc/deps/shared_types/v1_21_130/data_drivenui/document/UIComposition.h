#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_130/data_drivenui/document/AttribsComposition.h"
#include "mc/deps/shared_types/v1_21_130/data_drivenui/document/CompositionLayout.h"
#include "mc/deps/shared_types/v1_21_130/data_drivenui/document/DocumentDescription.h"

// auto generated forward declare list
// clang-format off
class SemVersionConstant;
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_130::DataDrivenUI {

struct UIComposition {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_130::DataDrivenUI::DocumentDescription mDescription;
    ::SharedTypes::v1_21_130::DataDrivenUI::AttribsComposition  mAttribs;
    ::SharedTypes::v1_21_130::DataDrivenUI::CompositionLayout   mLayout;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI UIComposition(::SharedTypes::v1_21_130::DataDrivenUI::UIComposition const&);

    MCNAPI ~UIComposition();

#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_21_130::DataDrivenUI::UIComposition&
    operator=(::SharedTypes::v1_21_130::DataDrivenUI::UIComposition const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_21_130::DataDrivenUI::UIComposition&
    operator=(::SharedTypes::v1_21_130::DataDrivenUI::UIComposition&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    UIComposition& operator=(UIComposition const&);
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
    MCNAPI static ::std::string_view const& UI_COMPOSITION_PAYLOAD_KEY();
#endif

    MCNAPI static ::SemVersionConstant const& VERSION();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_21_130::DataDrivenUI::UIComposition const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_130::DataDrivenUI
