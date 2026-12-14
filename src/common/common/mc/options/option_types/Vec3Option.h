#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/options/option_types/Option.h"
#include "mc/options/option_types/OptionID.h"
#include "mc/options/option_types/OptionOwnerType.h"
#include "mc/options/option_types/OptionResetFlags.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
// clang-format on

class Vec3Option : public ::Option {
public:
    // member variables
    // NOLINTBEGIN
    ::glm::vec3 mValue;
    ::glm::vec3 mDefaultValue;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void save(::std::vector<::std::pair<::std::string, ::std::string>>&) /*override*/;

    virtual void load(::std::string const&) /*override*/;

    virtual void load(::Json::Value const& valueJson) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Vec3Option(
        ::OptionID,
        ::OptionOwnerType,
        ::OptionResetFlags,
        ::std::string const&,
        ::std::string const&,
        ::glm::vec3 const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Vec3Option();
    // NOLINTEND
};
