#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
// clang-format on

namespace Json {

class StyledStreamWriter {
public:
    // StyledStreamWriter inner types define
    using ChildValues = ::std::vector<::std::string>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::string> childValues_;
    ::std::ostream*              document_;
    ::std::string                indentString_;
    int                          rightMargin_;
    ::std::string                indentation_;
    bool                         addChildValues_;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit StyledStreamWriter(::std::string indentation);

    MCNAPI ~StyledStreamWriter();

#if defined(LL_PLAT_A)
    MCNAPI bool hasCommentForValue(::Json::Value const& value);

    MCNAPI void indent();

    MCNAPI bool isMultineArray(::Json::Value const& value);

    MCNAPI void pushValue(::std::string const& value);
#endif

    MCNAPI void unindent();

    MCNAPI void write(::std::ostream& out, ::Json::Value const& root);

    MCNAPI void writeArrayValue(::Json::Value const& value);

#if defined(LL_PLAT_A)
    MCNAPI void writeCommentAfterValueOnSameLine(::Json::Value const& root);

    MCNAPI void writeCommentBeforeValue(::Json::Value const& root);

    MCNAPI void writeIndent();
#endif

    MCNAPI void writeValue(::Json::Value const& value);

#if defined(LL_PLAT_A)
    MCNAPI void writeWithIndent(::std::string const& value);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StyledStreamWriter();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::string normalizeEOL(::std::string const& text);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string indentation);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Json
