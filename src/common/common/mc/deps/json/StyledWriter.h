#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/json/Writer.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
// clang-format on

namespace Json {

class StyledWriter : public ::Json::Writer {
public:
    // StyledWriter inner types define
    using ChildValues = ::std::vector<::std::string>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::string> childValues_;
    ::std::string                document_;
    ::std::string                indentString_;
    int                          rightMargin_;
    int                          indentSize_;
    bool                         addChildValues_;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StyledWriter() /*override*/;

    virtual ::std::string write(::Json::Value const& root) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI StyledWriter();

#if defined(LL_PLAT_A)
    MCNAPI bool hasCommentForValue(::Json::Value const& value);
#endif

    MCNAPI void indent();

#if defined(LL_PLAT_A)
    MCNAPI bool isMultineArray(::Json::Value const& value);

    MCNAPI void pushValue(::std::string const& value);
#endif

    MCNAPI void unindent();

    MCNAPI void writeArrayValue(::Json::Value const& value);

#if defined(LL_PLAT_A)
    MCNAPI void writeCommentAfterValueOnSameLine(::Json::Value const& root);

    MCNAPI void writeCommentBeforeValue(::Json::Value const& root);
#endif

    MCNAPI void writeIndent();

    MCNAPI void writeValue(::Json::Value const& value);

#if defined(LL_PLAT_A)
    MCNAPI void writeWithIndent(::std::string const& value);
#endif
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
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::string $write(::Json::Value const& root);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Json
