#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cereal {

class INIProperty {
public:
    // INIProperty inner types define
    enum class PropertyType : int {
        UNKNOWN = 0,
        INT     = 1,
        FLOAT   = 2,
        BOOL    = 3,
        STRING  = 4,
        INVALID = 5,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::cereal::INIProperty::PropertyType mType;
    ::std::string                       name;
    ::std::string                       value;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    INIProperty() = default;

    INIProperty(::std::string, ::std::string);
    // NOLINTEND
};

} // namespace cereal
