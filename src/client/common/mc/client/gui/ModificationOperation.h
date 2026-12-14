#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
// clang-format on

struct ModificationOperation {
public:
    // member variables
    // NOLINTBEGIN
    ::Json::Value*       baseVal;
    ::Json::Value const* modificationOperation;
    ::std::string        controlNamePath;
    int                  treeLevel;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ModificationOperation(::Json::Value*, ::Json::Value const*, ::std::string const&, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ModificationOperation();
    // NOLINTEND
};
