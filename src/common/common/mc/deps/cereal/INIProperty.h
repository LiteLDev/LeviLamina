#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cereal {

class INIProperty {
public:
    // INIProperty inner types define
    enum class PropertyType : int {
        Unknown = 0,
        Int     = 1,
        Float   = 2,
        Bool    = 3,
        String  = 4,
        Invalid = 5,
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
