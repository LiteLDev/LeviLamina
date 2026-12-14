#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/json/Writer.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
// clang-format on

namespace Json {

class MinecraftJsonStyledWriter : public ::Json::Writer {
public:
    // MinecraftJsonStyledWriter inner types define
    using ChildValues = ::std::vector<::std::string>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::string> mChildValues;
    ::std::string                mDocument;
    ::std::string                mIndentString;
    int                          mRightMargin;
    int                          mIndentSize;
    bool                         mAddChildValues;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MinecraftJsonStyledWriter() /*override*/ = default;

    virtual ::std::string write(::Json::Value const&) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MinecraftJsonStyledWriter() = default;
    // NOLINTEND
};

} // namespace Json
