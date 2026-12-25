#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/beta/data_drivenui/document/DocumentDescription.h"
#include "mc/deps/shared_types/beta/data_drivenui/styling/StyleComponents.h"

// auto generated forward declare list
// clang-format off
class SemVersionConstant;
// clang-format on

namespace SharedTypes::Beta::DataDrivenUI::Styling {

struct Style {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Beta::DataDrivenUI::DocumentDescription      mDescription;
    ::SharedTypes::Beta::DataDrivenUI::Styling::StyleComponents mComponents;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI Style(::SharedTypes::Beta::DataDrivenUI::Styling::Style const&);
#endif

    MCNAPI ~Style();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Style& operator=(Style const&);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& UI_STYLE_PAYLOAD_KEY();
#endif

    MCNAPI static ::SemVersionConstant const& VERSION();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::Beta::DataDrivenUI::Styling::Style const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::Beta::DataDrivenUI::Styling
