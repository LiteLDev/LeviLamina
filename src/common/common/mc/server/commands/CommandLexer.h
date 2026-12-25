#pragma once

#include "mc/_HeaderOutputPredefine.h"

class CommandLexer {
public:
    // CommandLexer inner types declare
    // clang-format off
    struct Token;
    // clang-format on

    // CommandLexer inner types define
    enum class TokenType : int {
        Error                    = 0,
        Integer                  = 1,
        NInteger                 = 2,
        Identifier               = 3,
        Selector                 = 4,
        Slash                    = 5,
        Value                    = 6,
        RelativeValue            = 7,
        LocalDirectionalValue    = 8,
        Equals                   = 9,
        Comma                    = 10,
        Colon                    = 11,
        Not                      = 12,
        Asterisk                 = 13,
        Hash                     = 14,
        OpenBracket              = 15,
        CloseBracket             = 16,
        OpenBrace                = 17,
        CloseBrace               = 18,
        String                   = 19,
        Range                    = 20,
        LessThan                 = 21,
        GreaterThan              = 22,
        LessThanEquals           = 23,
        GreaterThanEquals        = 24,
        PlusEquals               = 25,
        MinusEquals              = 26,
        TimesEquals              = 27,
        DivideEquals             = 28,
        ModEquals                = 29,
        GreaterThanLessThan      = 30,
        IdentifierFilenameSubset = 31,
        Unknown                  = 32,
        End                      = 33,
    };

    struct Token {
    public:
        // member variables
        // NOLINTBEGIN
        char const*               text;
        uint                      length;
        ::CommandLexer::TokenType type;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::string const&  mInput;
    ::CommandLexer::Token mToken;
    bool const            mIsCodeBuilderEnabled;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void step();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandLexer(::CommandLexer const&) = default;

    CommandLexer(::std::string const&, bool);

    ~CommandLexer() = default;

    ::CommandLexer& operator=(::CommandLexer const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CommandLexer();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool isIdentifierCharacter(char c);
#endif
    // NOLINTEND
};
