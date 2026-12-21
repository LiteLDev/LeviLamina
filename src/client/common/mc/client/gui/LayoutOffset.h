#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/LayoutAxisOffsetContainerType.h"
#include "mc/client/gui/LayoutAxisType.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
namespace ui { struct AxisOffset; }
// clang-format on

namespace ui {

struct LayoutOffset {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ui::AxisOffset>     x;
    ::std::vector<::ui::AxisOffset>     y;
    ::ui::LayoutAxisOffsetContainerType xType;
    ::ui::LayoutAxisOffsetContainerType yType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI LayoutOffset();
#endif

    MCNAPI explicit LayoutOffset(::Json::Value const& val);

    MCNAPI LayoutOffset(::ui::LayoutAxisType xType, float xValue, ::ui::LayoutAxisType yType, float yValue);

#if defined(LL_PLAT_C)
    MCNAPI explicit LayoutOffset(::glm::vec2 size);
#endif

#if defined(LL_PLAT_A)
    MCNAPI explicit LayoutOffset(::glm::vec2 const size);
#endif

    MCNAPI LayoutOffset(::ui::LayoutOffset const&);

    MCNAPI ~LayoutOffset();

    MCNAPI bool operator!=(::ui::LayoutOffset const& other) const;

#if defined(LL_PLAT_C)
    MCNAPI ::ui::LayoutOffset& operator=(::ui::LayoutOffset&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    LayoutOffset() = default;
#endif

    LayoutOffset(::std::string const&, ::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LayoutOffset& operator=(LayoutOffset const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::Json::Value const& val);

    MCNAPI void* $constructor(::ui::LayoutAxisType xType, float xValue, ::ui::LayoutAxisType yType, float yValue);

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::glm::vec2 size);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::glm::vec2 const size);
#endif

    MCNAPI void* $constructor(::ui::LayoutOffset const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ui
