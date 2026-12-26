#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/json/CommentPlacement.h"
#endif
#include "mc/deps/json/Features.h"
#include "mc/deps/json/Value.h"

namespace Json {

class Reader {
public:
    // Reader inner types declare
    // clang-format off
    class Token;
    class ErrorInfo;
    // clang-format on

    // Reader inner types define
    enum class TokenType : LL_PLATVAL_CA(int, uint){
        TokenEndOfStream     = 0,
        TokenObjectBegin     = 1,
        TokenObjectEnd       = 2,
        TokenArrayBegin      = 3,
        TokenArrayEnd        = 4,
        TokenString          = 5,
        TokenNumber          = 6,
        TokenTrue            = 7,
        TokenFalse           = 8,
        TokenNull            = 9,
        TokenArraySeparator  = 10,
        TokenMemberSeparator = 11,
        TokenComment         = 12,
        TokenError           = 13,
    };

    using Char = char;

    using Errors = ::std::deque<::Json::Reader::ErrorInfo>;

    using Location = char const*;

    using Nodes = ::std::stack<::Json::Value*, ::std::deque<::Json::Value*>>;

    class Token {
    public:
        // member variables
        // NOLINTBEGIN
        ::Json::Reader::TokenType type_;
        char const*               start_;
        char const*               end_;
        bool                      stringHasEscape_;
        // NOLINTEND
    };

    class ErrorInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::Json::Reader::Token token_;
        ::std::string         message_;
        char const*           extra_;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~ErrorInfo();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::stack<::Json::Value*, ::std::deque<::Json::Value*>> nodes_;
    ::std::deque<::Json::Reader::ErrorInfo>                    errors_;
    ::std::string                                              document_;
    char const*                                                begin_;
    char const*                                                end_;
    char const*                                                current_;
    char const*                                                lastValueEnd_;
    ::Json::Value*                                             lastValue_;
    ::std::string                                              commentsBefore_;
    ::Json::Features                                           features_;
    bool                                                       collectComments_;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) Reader();

    MCNAPI explicit Reader(::Json::Features const& features);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~Reader();

#if defined(LL_PLAT_A)
    MCNAPI void addComment(char const* begin, char const* end, ::Json::CommentPlacement placement);
#endif

    MCNAPI bool addError(::std::string const& message, ::Json::Reader::Token& token, char const* extra);

#if defined(LL_PLAT_A)
    MCNAPI bool addErrorAndRecover(
        ::std::string const&      message,
        ::Json::Reader::Token&    token,
        ::Json::Reader::TokenType skipUntilToken
    );

    MCNAPI ::Json::Value& currentValue();
#endif

    MCNAPI ::Json::Value decodeDouble(::Json::Reader::Token& token, bool& successful);

    MCNAPI ::Json::Value decodeNumber(::Json::Reader::Token& token, bool& successful);

    MCNAPI ::Json::Value::CZString decodeString(::Json::Reader::Token& token, bool& successful);

    MCNAPI bool decodeString(::Json::Reader::Token& token, char* decoded);

    MCNAPI bool
    decodeUnicodeCodePoint(::Json::Reader::Token& token, char const*& current, char const* end, uint& unicode);

    MCNAPI bool
    decodeUnicodeEscapeSequence(::Json::Reader::Token& token, char const*& current, char const* end, uint& unicode);

#if defined(LL_PLAT_A)
    MCNAPI bool expectToken(::Json::Reader::TokenType type, ::Json::Reader::Token& token, char const* message);

    MCNAPI ::std::string getFormatedErrorMessages() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getFormattedErrorMessages() const;

    MCNAPI ::std::string getLocationLineAndColumn(char const* location) const;

#if defined(LL_PLAT_A)
    MCNAPI void getLocationLineAndColumn(char const* location, int& line, int& column) const;

    MCNAPI bool match(char const* pattern, int patternLength);
#endif

    MCNAPI bool parse(char const* beginDoc, char const* endDoc, ::Json::Value& root, bool);

#if !defined(LL_PLAT_A)
    MCNAPI bool parse(char const* originalBegin, uint64 length, ::Json::Value& root, bool collectComments);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool parse(char const* originalBegin, uint64 const length, ::Json::Value& root, bool collectComments);
#endif

    MCNAPI bool parse(::std::istream& sin, ::Json::Value& root, bool collectComments);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool parse(::std::string const& document, ::Json::Value& root, bool collectComments);

    MCNAPI ::Json::Value readArray(::Json::Reader::Token&, bool& ok);

#if defined(LL_PLAT_A)
    MCNAPI bool readCStyleComment();

    MCNAPI bool readComment();

    MCNAPI bool readCppStyleComment();

    MCNAPI void readNumber();
#endif

    MCNAPI ::Json::Value readObject(::Json::Reader::Token&, bool& successful);

#if defined(LL_PLAT_A)
    MCNAPI bool readString(bool& stringHasEscape);
#endif

    MCNAPI bool readToken(::Json::Reader::Token& token);

    MCNAPI ::Json::Value readValue(bool& successful);

    MCNAPI bool recoverFromError(::Json::Reader::TokenType skipUntilToken);

#if defined(LL_PLAT_A)
    MCNAPI void skipCommentTokens(::Json::Reader::Token& token);

    MCNAPI void skipSpaces();

    MCNAPI void skipUntilSpace();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor();

    MCNAPI void* $constructor(::Json::Features const& features);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace Json
