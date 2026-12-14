#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/commands/CommandRegistry.h"

// auto generated forward declare list
// clang-format off
class CommandOrigin;
class Scoreboard;
class TextObjectRoot;
namespace Json { class Value; }
// clang-format on

class TextObjectParser {
public:
    // TextObjectParser inner types declare
    // clang-format off
    struct ErrorLocalization;
    struct ServerData;
    // clang-format on

    // TextObjectParser inner types define
    struct ErrorLocalization {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk6b4bd0;
        ::ll::UntypedStorage<8, 24>                    mUnkf56769;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~ErrorLocalization();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ErrorLocalization& operator=(ErrorLocalization const&);
        ErrorLocalization();
        ErrorLocalization(ErrorLocalization const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct ServerData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkaadefe;
        ::ll::UntypedStorage<8, 8> mUnkd75981;
        ::ll::UntypedStorage<8, 8> mUnk280f3e;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ServerData(
            ::CommandRegistry::Parser& parser,
            ::CommandOrigin const&     commandOrigin,
            ::Scoreboard const&        scoreboard
        );
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ServerData(
            ::CommandRegistry::Parser& parser,
            ::CommandOrigin const&     commandOrigin,
            ::Scoreboard const&        scoreboard
        );
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ServerData& operator=(ServerData const&);
        ServerData();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(
            ::CommandRegistry::Parser& parser,
            ::CommandOrigin const&     commandOrigin,
            ::Scoreboard const&        scoreboard
        );
#endif
        // NOLINTEND
    };

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool _getObjectsFromTextObject(
        ::Json::Value const&                   root,
        ::TextObjectRoot&                      parsedObject,
        ::TextObjectParser::ServerData*        serverData,
        ::TextObjectParser::ErrorLocalization& errorLocalization
    );

    MCNAPI static bool _textObjectFromJson(
        ::Json::Value const&                   root,
        ::TextObjectRoot&                      parsedObject,
        ::TextObjectParser::ServerData*        serverData,
        ::TextObjectParser::ErrorLocalization& errorLocalization
    );

    MCNAPI static bool _textObjectFromString(
        ::std::string const&                   jsonAsString,
        ::TextObjectRoot&                      parsedObject,
        ::TextObjectParser::ServerData*        serverData,
        ::TextObjectParser::ErrorLocalization& errorLocalization
    );

    MCNAPI static bool
    textObjectFromJson(::Json::Value const& root, ::TextObjectRoot& parsedObject, ::std::string& errorMsg);

#if defined(LL_PLAT_A)
    MCNAPI static bool textObjectFromJsonServer(
        ::Json::Value const&                   root,
        ::TextObjectRoot&                      parsedObject,
        ::TextObjectParser::ServerData         serverData,
        ::TextObjectParser::ErrorLocalization& errorLocalization
    );
#endif

    MCNAPI static bool textObjectFromJsonString(
        ::std::string const& jsonAsString,
        ::TextObjectRoot&    parsedObject,
        ::std::string&       errorMsg
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string const& RAW_TEXT_ERROR_NOT_ARRAY();

    MCNAPI static ::std::string const& RAW_TEXT_ERROR_NOT_OBJECT();
#endif

    MCNAPI static ::std::string const& RAW_TEXT_ERROR_NO_DATA();

    MCNAPI static ::std::string const& RAW_TEXT_ERROR_PARSE_FAILED();

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string const& RAW_TEXT_ERROR_SCORE_NAME_NOT_STRING();

    MCNAPI static ::std::string const& RAW_TEXT_ERROR_SCORE_NOT_OBJECT();

    MCNAPI static ::std::string const& RAW_TEXT_ERROR_SCORE_OBJECTIVE_NOT_STRING();

    MCNAPI static ::std::string const& RAW_TEXT_ERROR_SELECTOR_NOT_STRING();

    MCNAPI static ::std::string const& RAW_TEXT_ERROR_TEXT_NOT_STRING();

    MCNAPI static ::std::string const& RAW_TEXT_ERROR_TRANSLATE_NOT_STRING();

    MCNAPI static ::std::string const& RAW_TEXT_ERROR_WITH_NOT_ARRAY_OR_RAW_TEXT();
#endif
    // NOLINTEND
};
