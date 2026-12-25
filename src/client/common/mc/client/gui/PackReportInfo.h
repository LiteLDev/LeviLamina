#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class PackReport;
// clang-format on

struct PackReportInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::PackReport&        packReport;
    ::std::string const& fileName;
    ::std::string const& controlName;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PackReportInfo(::PackReport&, ::std::string const&, ::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackReportInfo& operator=(PackReportInfo const&);
    PackReportInfo();
    // NOLINTEND
};
