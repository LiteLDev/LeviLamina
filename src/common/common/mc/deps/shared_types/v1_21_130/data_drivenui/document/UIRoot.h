#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_130/data_drivenui/document/AttribsRoot.h"
#include "mc/deps/shared_types/v1_21_130/data_drivenui/document/DocumentDescription.h"
#include "mc/deps/shared_types/v1_21_130/data_drivenui/document/Layout.h"

// auto generated forward declare list
// clang-format off
class SemVersionConstant;
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_130::DataDrivenUI {

struct UIRoot {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_130::DataDrivenUI::DocumentDescription mDescription;
    ::SharedTypes::v1_21_130::DataDrivenUI::AttribsRoot         mAttribs;
    ::SharedTypes::v1_21_130::DataDrivenUI::Layout              mLayout;
    ::std::unordered_set<::std::string>                         mExtensionPoints;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI UIRoot(::SharedTypes::v1_21_130::DataDrivenUI::UIRoot const&);

    MCNAPI ~UIRoot();

#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_21_130::DataDrivenUI::UIRoot&
    operator=(::SharedTypes::v1_21_130::DataDrivenUI::UIRoot const&);

    MCNAPI ::SharedTypes::v1_21_130::DataDrivenUI::UIRoot& operator=(::SharedTypes::v1_21_130::DataDrivenUI::UIRoot&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    UIRoot& operator=(UIRoot const&);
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
    MCNAPI static ::std::string_view const& UI_ROOT_PAYLOAD_KEY();
#endif

    MCNAPI static ::SemVersionConstant const& VERSION();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_21_130::DataDrivenUI::UIRoot const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_130::DataDrivenUI
