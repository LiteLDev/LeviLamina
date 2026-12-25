#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/UIOperation.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
struct PackReportInfo;
struct UICondition;
struct UIIndexInfo;
// clang-format on

class UIModification {
public:
    // member variables
    // NOLINTBEGIN
    ::Json::Value*               mValue;
    ::std::vector<::UIIndexInfo> mIndices;
    bool                         mIsControlsArray;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI UIModification(::Json::Value& baseArray, bool isControlsArray);
#endif

    MCNAPI int _findIndex(::UICondition const& condition, ::UIOperation operation, ::PackReportInfo& packReportInfo);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    UIModification(::Json::Value& baseArray, bool isControlsArray);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UIModification();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::Json::Value& baseArray, bool isControlsArray);
#endif
    // NOLINTEND
};
