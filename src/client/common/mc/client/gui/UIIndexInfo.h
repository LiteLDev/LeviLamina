#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
// clang-format on

struct UIIndexInfo {
public:
    // member variables
    // NOLINTBEGIN
    int                  index;
    ::Json::Value const* value;
    bool                 removed;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UIIndexInfo() = default;

    explicit UIIndexInfo(::Json::Value const&);

    explicit UIIndexInfo(int);
    // NOLINTEND
};
