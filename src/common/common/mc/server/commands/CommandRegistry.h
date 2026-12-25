#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/typeid_t.h"
#include "mc/platform/brstd/copyable_function.h"
#include "mc/server/commands/CommandFlag.h"
#include "mc/server/commands/CommandLexer.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#include "mc/server/commands/CommandStatus.h"
#include "mc/server/commands/CommandTypeFlag.h"
#include "mc/server/commands/CommandVersion.h"
#include "mc/server/commands/SemanticConstraint.h"

// auto generated forward declare list
// clang-format off
class Actor;
class AvailableCommandsPacket;
#if !defined(LL_PLAT_S)
class BlockType;
#endif
class Command;
class CommandOrigin;
class CommandParameterData;
class CommandRunStats;
class CommandSelectorBase;
class IMinecraftEventing;
class Packet;
class PlayerListEntry;
#if defined(LL_PLAT_S)
namespace Json { class Value; }
#endif
namespace mce { class UUID; }
struct ActorSelectorArgs;
struct AutoCompleteInformation;
struct CommandRegistryArguments;
struct CommandSyntaxInformation;
template <typename T0> class CommandSelector;
template <typename T0> struct InvertableFilter;
// clang-format on

class CommandRegistry {
public:
    // CommandRegistry inner types declare
    // clang-format off
    struct ChainedSubcommand;
    struct Enum;
    struct RegistryState;
    struct SoftEnum;
    class Symbol;
    struct ConstrainedValue;
    struct Factorization;
    struct LexicalToken;
    struct OptionalParameterChain;
    struct Overload;
    struct ParamParseRule;
    struct ParamSymbols;
    struct ParseRule;
    struct ParseToken;
    class Parser;
    struct SemanticInfo;
    struct Signature;
    struct SymbolHasher;
    struct SymbolPairHasher;
    struct ParseTable;
    // clang-format on

    // CommandRegistry inner types define
    enum class HardNonTerminal : int {
        Epsilon                   = 1048576,
        Int                       = 1048577,
        Float                     = 1048578,
        Val                       = 1048579,
        RVal                      = 1048580,
        WildcardInt               = 1048581,
        Operator                  = 1048582,
        CompareOperator           = 1048583,
        Selection                 = 1048584,
        StandaloneSelection       = 1048585,
        WildcardSelection         = 1048586,
        NonIdSelector             = 1048587,
        ScoresArg                 = 1048588,
        ScoresArgs                = 1048589,
        ScoreSelectParam          = 1048590,
        ScoreSelector             = 1048591,
        TagSelector               = 1048592,
        FilePath                  = 1048593,
        FilePathVal               = 1048594,
        FilePathCont              = 1048595,
        IntegerRangeVal           = 1048596,
        IntegerRangePostVal       = 1048597,
        IntegerRange              = 1048598,
        FullIntegerRange          = 1048599,
        RationalRangeVal          = 1048600,
        RationalRangePostVal      = 1048601,
        RationalRange             = 1048602,
        FullRationalRange         = 1048603,
        SelArgs                   = 1048604,
        Args                      = 1048605,
        Arg                       = 1048606,
        MArg                      = 1048607,
        MValue                    = 1048608,
        NameArg                   = 1048609,
        TypeArg                   = 1048610,
        FamilyArg                 = 1048611,
        HasPermissionArg          = 1048612,
        HasPermissionArgs         = 1048613,
        HasPermissionSelector     = 1048614,
        HasPermissionElement      = 1048615,
        HasPermissionElements     = 1048616,
        TagArg                    = 1048617,
        HasItemElement            = 1048618,
        HasItemElements           = 1048619,
        HasItemArg                = 1048620,
        HasItemArgs               = 1048621,
        HasItemSelector           = 1048622,
        EquipmentSlotEnum         = 1048623,
        PropertyValue             = 1048624,
        HasPropertyParamValue     = 1048625,
        HasPropertyParamEnumValue = 1048626,
        HasPropertyArg            = 1048627,
        HasPropertyArgs           = 1048628,
        HasPropertyElement        = 1048629,
        HasPropertyElements       = 1048630,
        HasPropertySelector       = 1048631,
        Id                        = 1048632,
        IdCont                    = 1048633,
        CoordXInt                 = 1048634,
        CoordYInt                 = 1048635,
        CoordZInt                 = 1048636,
        CoordXFloat               = 1048637,
        CoordYFloat               = 1048638,
        CoordZFloat               = 1048639,
        Position                  = 1048640,
        PositionFloat             = 1048641,
        MessageExp                = 1048642,
        Message                   = 1048643,
        MessageRoot               = 1048644,
        PostSelector              = 1048645,
        RawText                   = 1048646,
        RawTextCont               = 1048647,
        JsonValue                 = 1048648,
        JsonField                 = 1048649,
        JsonObject                = 1048650,
        JsonObjectFields          = 1048651,
        JsonObjectCont            = 1048652,
        JsonArray                 = 1048653,
        JsonArrayValues           = 1048654,
        JsonArrayCont             = 1048655,
        BlockState                = 1048656,
        BlockStateKey             = 1048657,
        BlockStateValue           = 1048658,
        BlockStateValues          = 1048659,
        BlockStateArray           = 1048660,
        BlockStateArrayCont       = 1048661,
        ClockTimeMarkerName       = 1048662,
        PoiTag                    = 1048663,
        PoiType                   = 1048664,
        Command                   = 1048665,
        SlashCommand              = 1048666,
        CodeBuilderArg            = 1048667,
        CodeBuilderArgs           = 1048668,
        CodeBuilderSelectParam    = 1048669,
        CodeBuilderSelector       = 1048670,
    };

#if !defined(LL_PLAT_A)
    using ChainedSubcommandConversionFunction = ::std::function<void(void*, uint64)>;
#endif

    using ChainedSubcommandID = uint;

    using ChainedSubcommandValueID = uint64;

    using CommandOverrideFunctor =
        ::std::function<void(::std::string const&, ::CommandFlag&, ::CommandPermissionLevel&)>;

    using CommandVisitCallback = ::std::function<bool(::CommandRegistry::ParseToken const*, ::CommandOrigin const&)>;

    using ConstrainedValueID = uint;

    using ConstrainedValueLookupKey = ::std::pair<uint64, uint>;

    using CustomStorageGetFn = void* (*)(::Command*, int);

    using CustomStorageIsSetFn = bool* (*)(::Command*, int);

#if !defined(LL_PLAT_A)
    using EnumConversionFunction = ::std::function<void(void*, uint64)>;
#endif

    using EnumID = uint;

    using EnumValueID = uint64;

    using HardTerminal = ::CommandLexer::TokenType;

    using NonTerminal = ::CommandRegistry::Symbol;

    using ParamVisitCallback = ::std::function<
        bool(::CommandParameterData const&, ::CommandOrigin const&, ::CommandRegistry::ParseToken const*)>;

#if !defined(LL_PLAT_A)
    using ParseFunction = bool (CommandRegistry::*)(
        void*,
        ::CommandRegistry::ParseToken const&,
        ::CommandOrigin const&,
        int,
        ::std::string&,
        ::std::vector<::std::string>&
    ) const;
#endif
#if defined(LL_PLAT_A)
    using ParseFunction = bool (CommandRegistry::*)(
        void*,
        ::CommandRegistry::ParseToken const&,
        ::CommandOrigin const&,
        int,
        ::std::string&,
        ::std::vector<::std::string>&
    ) const;
#endif

    using ParseMap = ::std::map<
        ::CommandRegistry::Symbol,
        ::entt::dense_set<::CommandRegistry::Symbol, ::CommandRegistry::SymbolHasher, ::std::equal_to<void>>>;

    using ParseTableMap = ::std::map<uint, ::CommandRegistry::ParseTable>;

    using PredictTable = ::entt::dense_map<
        ::std::pair<::CommandRegistry::Symbol, ::CommandRegistry::Symbol>,
        int,
        ::CommandRegistry::SymbolPairHasher,
        ::std::equal_to<void>>;

    using ProcessFunction =
        ::std::function<::CommandRegistry::ParseToken*(::CommandRegistry::ParseToken&, ::CommandRegistry::Symbol)>;

    using RuleIndex = int;

    using ScoreboardScoreAccessor = ::std::function<int(bool&, ::std::string const&, ::Actor const&)>;

    using SemanticConstraintID = uchar;

#if !defined(LL_PLAT_A)
    using SoftEnumID = uint;
#endif

    using SymbolSet =
        ::entt::dense_set<::CommandRegistry::Symbol, ::CommandRegistry::SymbolHasher, ::std::equal_to<void>>;

    using SymbolVector = ::std::vector<::CommandRegistry::Symbol>;

    using Terminal = ::CommandRegistry::Symbol;

    using ValueTypeID = uint64;

    struct ChainedSubcommand {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                          name;
        ::Bedrock::typeid_t<::CommandRegistry> type;
#if !defined(LL_PLAT_A)
        ::ll::UntypedStorage<8, 8> parse;
#endif
#if defined(LL_PLAT_A)
        bool (CommandRegistry::*parse)(
            void*,
            ::CommandRegistry::ParseToken const&,
            ::CommandOrigin const&,
            int,
            ::std::string&,
            ::std::vector<::std::string>&
        ) const;
#endif
        ::std::vector<::std::pair<uint64, uint>> values;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~ChainedSubcommand();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ChainedSubcommand(
            ::std::string const&,
            ::Bedrock::typeid_t<::CommandRegistry>,
            bool (CommandRegistry::*)(
                void*,
                ::CommandRegistry::ParseToken const&,
                ::CommandOrigin const&,
                int,
                ::std::string&,
                ::std::vector<::std::string>&
            ) const
        );
#endif

        ChainedSubcommand(::CommandRegistry::ChainedSubcommand&&) = default;

        ::CommandRegistry::ChainedSubcommand& operator=(::CommandRegistry::ChainedSubcommand&&) = default;

#if defined(LL_PLAT_A)
        ChainedSubcommand(
            ::std::string const&,
            ::Bedrock::typeid_t<::CommandRegistry>,
            bool (CommandRegistry::*)(
                void*,
                ::CommandRegistry::ParseToken const&,
                ::CommandOrigin const&,
                int,
                ::std::string&,
                ::std::vector<::std::string>&
            ) const
        );
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ChainedSubcommand& operator=(ChainedSubcommand const&);
        ChainedSubcommand();
        ChainedSubcommand(ChainedSubcommand const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct Enum {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                          name;
        ::Bedrock::typeid_t<::CommandRegistry> type;
#if !defined(LL_PLAT_A)
        ::ll::UntypedStorage<8, 8> parse;
#endif
#if defined(LL_PLAT_A)
        bool (CommandRegistry::*parse)(
            void*,
            ::CommandRegistry::ParseToken const&,
            ::CommandOrigin const&,
            int,
            ::std::string&,
            ::std::vector<::std::string>&
        ) const;
#endif
        ::std::vector<::std::pair<uint64, uint64>> values;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~Enum();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Enum(
            ::std::string const&,
            ::Bedrock::typeid_t<::CommandRegistry>,
            bool (CommandRegistry::*)(
                void*,
                ::CommandRegistry::ParseToken const&,
                ::CommandOrigin const&,
                int,
                ::std::string&,
                ::std::vector<::std::string>&
            ) const
        );
#endif

        Enum(::CommandRegistry::Enum&&) = default;

        ::CommandRegistry::Enum& operator=(::CommandRegistry::Enum&&) = default;

#if defined(LL_PLAT_A)
        Enum(
            ::std::string const&,
            ::Bedrock::typeid_t<::CommandRegistry>,
            bool (CommandRegistry::*)(
                void*,
                ::CommandRegistry::ParseToken const&,
                ::CommandOrigin const&,
                int,
                ::std::string&,
                ::std::vector<::std::string>&
            ) const
        );
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Enum& operator=(Enum const&);
        Enum();
        Enum(Enum const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct RegistryState {
    public:
        // member variables
        // NOLINTBEGIN
        uint                signatureCount;
        uint                enumValueCount;
        uint                postfixCount;
        uint                enumCount;
        uint                enumLookupCount;
        uint                typeLookupCount;
        uint                factorizationCount;
        uint                optionalCount;
        uint                ruleCount;
        uint                softEnumCount;
        uint                constraintCount;
        uint                chainedSubcommandCount;
        uint                chainedSubcommandValueCount;
        ::std::vector<uint> enumValuesCount;
        ::std::vector<uint> constrainedValueCount;
        ::std::vector<uint> softEnumValuesCount;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~RegistryState();

#if !defined(LL_PLAT_S)
        MCNAPI RegistryState(::CommandRegistry::RegistryState const&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        RegistryState& operator=(RegistryState const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI void* $constructor(::CommandRegistry::RegistryState const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct SoftEnum {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                mName;
        ::std::vector<::std::string> mValues;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI SoftEnum(::std::string const& name, ::std::vector<::std::string> values);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        SoftEnum(::std::string const& name, ::std::vector<::std::string> values);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        SoftEnum();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(::std::string const& name, ::std::vector<::std::string> values);
#endif
        // NOLINTEND
    };

    class Symbol : public ::ll::IndirectReturn<Symbol> {
    public:
        // member variables
        // NOLINTBEGIN
        int mValue;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI explicit Symbol(::CommandLexer::TokenType value);

        MCNAPI uint64 toIndex() const;

        MCNAPI int value() const;
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Symbol() = default;

        Symbol(::CommandRegistry::Symbol const&) = default;

#if !defined(LL_PLAT_A)
        explicit Symbol(::CommandLexer::TokenType value);
#endif

        explicit Symbol(::CommandRegistry::HardNonTerminal);

        explicit Symbol(uint64);

        ::CommandRegistry::Symbol& operator=(::CommandRegistry::Symbol const&) = default;
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::CommandLexer::TokenType value);
#endif
        // NOLINTEND
    };

    struct ConstrainedValue {
    public:
        // member variables
        // NOLINTBEGIN
        ::CommandRegistry::Symbol mValue;
        ::CommandRegistry::Symbol mEnum;
        ::std::vector<uchar>      mConstraints;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ConstrainedValue(::CommandRegistry::ConstrainedValue&&) = default;

        explicit ConstrainedValue(::std::pair<uint64, uint> const&);

        ::CommandRegistry::ConstrainedValue& operator=(::CommandRegistry::ConstrainedValue&&) = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ConstrainedValue& operator=(ConstrainedValue const&);
        ConstrainedValue();
        ConstrainedValue(ConstrainedValue const&);
#endif

#if defined(LL_PLAT_A)
        ConstrainedValue& operator=(ConstrainedValue const&);
        ConstrainedValue();
#endif
        // NOLINTEND
    };

    struct Factorization {
    public:
        // member variables
        // NOLINTBEGIN
        ::CommandRegistry::Symbol commandSymbol;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit Factorization(::CommandRegistry::Symbol);

        Factorization(::CommandRegistry::Factorization&&) = default;

        ::CommandRegistry::Factorization& operator=(::CommandRegistry::Factorization&&) = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Factorization& operator=(Factorization const&);
        Factorization();
        Factorization(Factorization const&);
#endif

#if defined(LL_PLAT_A)
        Factorization& operator=(Factorization const&);
        Factorization();
#endif
        // NOLINTEND
    };

    struct LexicalToken {
    public:
        // member variables
        // NOLINTBEGIN
        char const*               mText;
        uint                      mLength;
        ::CommandRegistry::Symbol mType;
        ::CommandRegistry::Symbol mIdentifierInfo;
        ::CommandRegistry const&  mRegistry;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ::CommandRegistry::LexicalToken& operator=(::CommandLexer::Token const& token);
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit LexicalToken(::CommandRegistry const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        LexicalToken& operator=(LexicalToken const&);
        LexicalToken();
        // NOLINTEND
    };

    struct OptionalParameterChain {
    public:
        // member variables
        // NOLINTBEGIN
        int                       parameterCount;
        int                       followingRuleIndex;
        ::CommandRegistry::Symbol paramSymbol;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        OptionalParameterChain(int, int, ::CommandRegistry::Symbol);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        OptionalParameterChain();
        // NOLINTEND
    };

    struct Overload {
    public:
        // Overload inner types define
#if !defined(LL_PLAT_A)
        using AllocFunction = ::brstd::copyable_function<::std::unique_ptr<::Command>() const>;
#endif
#if defined(LL_PLAT_A)
        using AllocFunction = ::brstd::copyable_function<::std::unique_ptr<::Command>() const>;
#endif

    public:
        // member variables
        // NOLINTBEGIN
        ::CommandVersion version;
#if !defined(LL_PLAT_A)
        ::brstd::copyable_function<::std::unique_ptr<::Command>() const> alloc;
#endif
#if defined(LL_PLAT_A)
        ::brstd::copyable_function<::std::unique_ptr<::Command>() const> alloc;
#endif
        ::std::vector<::CommandParameterData>    params;
        int                                      versionOffset;
        bool                                     isChaining;
        ::std::vector<::CommandRegistry::Symbol> paramsSymbol;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI Overload(::CommandRegistry::Overload&&);

        MCNAPI ~Overload();

        MCNAPI
        Overload(::CommandVersion version_, ::brstd::copyable_function<::std::unique_ptr<::Command>() const> alloc_);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Overload(::CommandVersion, ::brstd::copyable_function<::std::unique_ptr<::Command>() const>);
#endif

        Overload(::CommandRegistry::Overload const&) = default;

#if !defined(LL_PLAT_A)
        Overload(::CommandRegistry::Overload&&) = default;

        ~Overload() = default;
#endif

        ::CommandRegistry::Overload& operator=(::CommandRegistry::Overload const&) = default;

        ::CommandRegistry::Overload& operator=(::CommandRegistry::Overload&&) = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Overload();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::CommandRegistry::Overload&&);

        MCNAPI void* $constructor(
            ::CommandVersion                                                 version_,
            ::brstd::copyable_function<::std::unique_ptr<::Command>() const> alloc_
        );
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct ParamParseRule {
    public:
        // member variables
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ::ll::UntypedStorage<8, 8> parse;
#endif
#if defined(LL_PLAT_A)
        bool (CommandRegistry::*parse)(
            void*,
            ::CommandRegistry::ParseToken const&,
            ::CommandOrigin const&,
            int,
            ::std::string&,
            ::std::vector<::std::string>&
        ) const;
#endif
        ::CommandRegistry::Symbol symbol;
        // NOLINTEND
    };

    struct ParamSymbols {
    public:
        // member variables
        // NOLINTBEGIN
        ::CommandRegistry::Symbol x;
        ::CommandRegistry::Symbol y;
        ::CommandRegistry::Symbol z;
        ::CommandRegistry::Symbol dx;
        ::CommandRegistry::Symbol dy;
        ::CommandRegistry::Symbol dz;
        ::CommandRegistry::Symbol r;
        ::CommandRegistry::Symbol rm;
        ::CommandRegistry::Symbol rx;
        ::CommandRegistry::Symbol rxm;
        ::CommandRegistry::Symbol ry;
        ::CommandRegistry::Symbol rym;
        ::CommandRegistry::Symbol l;
        ::CommandRegistry::Symbol lm;
        ::CommandRegistry::Symbol c;
        ::CommandRegistry::Symbol m;
        ::CommandRegistry::Symbol name;
        ::CommandRegistry::Symbol type;
        ::CommandRegistry::Symbol family;
        ::CommandRegistry::Symbol score;
        ::CommandRegistry::Symbol tag;
        ::CommandRegistry::Symbol hasitem;
        ::CommandRegistry::Symbol haspermission;
        ::CommandRegistry::Symbol hasproperty;
        ::CommandRegistry::Symbol codebuilder;
        // NOLINTEND
    };

    struct ParseRule {
    public:
        // member variables
        // NOLINTBEGIN
        ::CommandRegistry::Symbol nonTerminal;
        ::std::function<::CommandRegistry::ParseToken*(::CommandRegistry::ParseToken&, ::CommandRegistry::Symbol)>
                                                 process;
        ::std::vector<::CommandRegistry::Symbol> derivation;
        ::CommandVersion                         versions;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ::CommandRegistry::ParseRule& operator=(::CommandRegistry::ParseRule&& rhs);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ParseRule(
            ::CommandRegistry::Symbol,
            ::std::vector<::CommandRegistry::Symbol>&&,
            ::std::function<::CommandRegistry::ParseToken*(::CommandRegistry::ParseToken&, ::CommandRegistry::Symbol)>,
            ::CommandVersion
        );

        ParseRule(::CommandRegistry::ParseRule&&) = default;

#if defined(LL_PLAT_A)
        ::CommandRegistry::ParseRule& operator=(::CommandRegistry::ParseRule&& rhs) = default;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ParseRule& operator=(ParseRule const&);
        ParseRule();
        ParseRule(ParseRule const&);
#endif

#if defined(LL_PLAT_A)
        ParseRule& operator=(ParseRule const&);
        ParseRule();
#endif
        // NOLINTEND
    };

    struct ParseToken {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::unique_ptr<::CommandRegistry::ParseToken> child;
        ::std::unique_ptr<::CommandRegistry::ParseToken> next;
        ::CommandRegistry::ParseToken*                   parent;
        char const*                                      text;
        uint                                             length;
        ::CommandRegistry::Symbol                        type;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~ParseToken();
#endif

        MCAPI ::std::string toString() const;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ParseToken(::CommandRegistry::Symbol, ::CommandRegistry::ParseToken*);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ParseToken();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    class Parser {
    public:
        // member variables
        // NOLINTBEGIN
        ::CommandRegistry const&                                                             mRegistry;
        ::CommandRegistry::ParseTable const*                                                 mParseTable;
        ::std::deque<::std::pair<::CommandRegistry::Symbol, ::CommandRegistry::ParseToken*>> mStack;
        ::CommandRegistry::LexicalToken                                                      mNext;
        ::std::string                                                                        mInput;
        ::std::unique_ptr<::CommandRegistry::ParseToken>                                     mRoot;
        ::std::string                                                                        mError;
        ::std::vector<::std::string>                                                         mErrorParams;
        int                                                                                  mVersion;
        bool                                                                                 mGenerateParams;
        bool                                                                                 mBreakAtEnd;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        LL_PLATVAL_CA(MCAPI, MCNAPI) Parser(::CommandRegistry const& registry, int version);

        LL_PLATVAL_CA(MCAPI, MCNAPI) ~Parser();

        MCNAPI bool _parse(::std::string const& in);

#if defined(LL_PLAT_A)
        MCNAPI ::std::unique_ptr<::Command> createCommand(::CommandOrigin const& origin);
#endif

        MCNAPI ::std::unique_ptr<::CommandSelector<::Actor>>
        createSelector(::std::string const& selectorString, ::CommandOrigin const& origin);

#if defined(LL_PLAT_A)
        MCNAPI ::std::string const& getErrorMessage() const;
#endif

        MCNAPI ::std::vector<::std::string> getErrorParams() const;

        LL_PLATVAL_CA(MCAPI, MCNAPI) bool parseCommand(::std::string const& in);

        MCNAPI bool parseSelector(::std::string const& in);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Parser& operator=(Parser const&);
        Parser();
        Parser(Parser const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::CommandRegistry const& registry, int version);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
        // NOLINTEND
    };

    struct SemanticInfo {
    public:
        // member variables
        // NOLINTBEGIN
        bool                                     mIsValid;
        ::std::vector<::CommandRegistry::Symbol> mConstrainedParams;
        ::std::string                            mSoftEnumText;
        ::std::string                            mSoftEnumEscapeCharExceptions;
        ::std::set<::CommandRegistry::Symbol>    mAlreadyCompletedSymbols;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI ~SemanticInfo();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct Signature {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                              name;
        ::std::string                              description;
        ::std::vector<::CommandRegistry::Overload> overloads;
        ::std::vector<uint>                        chainedSubcommandIndexes;
        ::CommandPermissionLevel                   permissionLevel;
        ::CommandRegistry::Symbol                  commandSymbol;
        ::CommandRegistry::Symbol                  commandAliasEnum;
        ::CommandFlag                              flags;
        int                                        firstRule;
        int                                        firstFactorization;
        int                                        firstOptional;
        bool                                       runnable;
        uint64                                     ruleCounter;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~Signature();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Signature(
            ::std::string const&,
            char const*,
            ::CommandPermissionLevel,
            ::CommandRegistry::Symbol,
            ::CommandFlag,
            uint64
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Signature();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct SymbolHasher {};

    struct SymbolPairHasher {};

    struct ParseTable {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::map<
            ::CommandRegistry::Symbol,
            ::entt::dense_set<::CommandRegistry::Symbol, ::CommandRegistry::SymbolHasher, ::std::equal_to<void>>>
            first;
        ::std::map<
            ::CommandRegistry::Symbol,
            ::entt::dense_set<::CommandRegistry::Symbol, ::CommandRegistry::SymbolHasher, ::std::equal_to<void>>>
            follow;
        ::entt::dense_map<
            ::std::pair<::CommandRegistry::Symbol, ::CommandRegistry::Symbol>,
            int,
            ::CommandRegistry::SymbolPairHasher,
            ::std::equal_to<void>>
            predict;
        ::entt::dense_set<::CommandRegistry::Symbol, ::CommandRegistry::SymbolHasher, ::std::equal_to<void>>
                                   nullableSymbols;
        ::std::chrono::nanoseconds buildDuration;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ParseTable();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor();
        // NOLINTEND
    };

    template <typename T0>
    struct DefaultIdConverter {};

    template <typename T0>
    struct ParseRuleFor {};

    template <typename T0, typename T1, typename T2, typename T3>
    struct ParseTreeVisitor {};

public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void(::Packet const&)>                            mNetworkUpdateCallback;
    ::std::function<int(bool&, ::std::string const&, ::Actor const&)> mGetScoreForObjective;
    bool                                                              mIsEduMode;
    bool                                                              mIsCodeBuilderEnabled;
    ::std::vector<::CommandRegistry::ParseRule>                       mRules;
    ::std::map<uint, ::CommandRegistry::ParseTable>                   mParseTables;
    ::std::vector<::CommandRegistry::OptionalParameterChain>          mOptionals;
    ::std::vector<::std::string>                                      mEnumValues;
    ::std::vector<::CommandRegistry::Enum>                            mEnums;
    ::std::vector<::std::string>                                      mChainedSubcommandValues;
    ::std::vector<::CommandRegistry::ChainedSubcommand>               mChainedSubcommands;
    ::std::vector<::CommandRegistry::Factorization>                   mFactorizations;
    ::std::vector<::std::string>                                      mPostfixes;
    ::std::map<::std::string, uint>                                   mEnumLookup;
    ::std::map<::std::string, uint64>                                 mEnumValueLookup;
    ::std::map<::std::string, uint>                                   mChainedSubcommandLookup;
    ::std::map<::std::string, uint64>                                 mChainedSubcommandValueLookup;
    ::std::vector<::CommandRegistry::Symbol>                          mCommandSymbols;
    ::std::map<::std::string, ::CommandRegistry::Signature>           mSignatures;
    ::std::map<::Bedrock::typeid_t<::CommandRegistry>, int>           mTypeLookup;
    ::std::map<::std::string, ::std::string>                          mAliases;
    ::std::vector<::SemanticConstraint>                               mSemanticConstraints;
    ::std::map<::SemanticConstraint, uchar>                           mSemanticConstraintLookup;
    ::std::vector<::CommandRegistry::ConstrainedValue>                mConstrainedValues;
    ::std::map<::std::pair<uint64, uint>, uint>                       mConstrainedValueLookup;
    ::std::vector<::CommandRegistry::SoftEnum>                        mSoftEnums;
    ::std::map<::std::string, uint>                                   mSoftEnumLookup;
    ::std::vector<::CommandRegistry::RegistryState>                   mStateStack;
    ::CommandRegistry::ParamSymbols                                   mArgs;
    ::std::unordered_set<int>                                         mSkipOnEpsAutocompleteSymbols;
    ::std::unordered_set<int>                                         mAllowEmptySymbols;
    ::std::function<void(::std::string const&, ::CommandFlag&, ::CommandPermissionLevel&)> mCommandOverrideFunctor;
    ::std::unique_ptr<::CommandRunStats>                                                   mCommandRunStats;
    ::std::string (*mAutoCompletePlayerMention)(
        ::std::string const&,
        ::std::unordered_map<::mce::UUID, ::PlayerListEntry> const&,
        ::AutoCompleteInformation&
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit CommandRegistry(::CommandRegistryArguments args);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~CommandRegistry();

#if !defined(LL_PLAT_A)
    MCNAPI ::CommandRegistry::Symbol _addChainedSubcommandValuesInternal(
        ::std::string const&                                   name,
        ::std::vector<::std::pair<::std::string, uint>> const& strings,
        ::Bedrock::typeid_t<::CommandRegistry>                 type,
        bool (CommandRegistry::*parse)(
            void*,
            ::CommandRegistry::ParseToken const&,
            ::CommandOrigin const&,
            int,
            ::std::string&,
            ::std::vector<::std::string>&
        ) const,
        ::CommandRegistry::Signature* signature
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::CommandRegistry::Symbol _addChainedSubcommandValuesInternal(
        ::std::string const&                            name,
        ::std::vector<::std::pair<uint64, uint>> const& values,
        ::Bedrock::typeid_t<::CommandRegistry>          type,
        bool (CommandRegistry::*parse)(
            void*,
            ::CommandRegistry::ParseToken const&,
            ::CommandOrigin const&,
            int,
            ::std::string&,
            ::std::vector<::std::string>&
        ) const,
        ::CommandRegistry::Signature* signature
    );
#endif

#if !defined(LL_PLAT_A)
    MCAPI ::CommandRegistry::Symbol _addEnumValuesInternal(
        ::std::string const&                                     name,
        ::std::vector<::std::pair<::std::string, uint64>> const& strings,
        ::Bedrock::typeid_t<::CommandRegistry>                   type,
        bool (CommandRegistry::*parse)(
            void*,
            ::CommandRegistry::ParseToken const&,
            ::CommandOrigin const&,
            int,
            ::std::string&,
            ::std::vector<::std::string>&
        ) const
    );

    MCNAPI ::CommandRegistry::Symbol _addEnumValuesInternal(
        ::std::string const&                              name,
        ::std::vector<::std::pair<uint64, uint64>> const& values,
        ::Bedrock::typeid_t<::CommandRegistry>            type,
        bool (CommandRegistry::*parse)(
            void*,
            ::CommandRegistry::ParseToken const&,
            ::CommandOrigin const&,
            int,
            ::std::string&,
            ::std::vector<::std::string>&
        ) const
    );
#endif

    MCNAPI ::std::unique_ptr<::CommandSelector<::Actor>> _createSelector(
        ::CommandRegistry::ParseToken const& root,
        ::CommandOrigin const&               origin,
        int                                  version,
        ::std::string&                       error,
        ::std::vector<::std::string>&        errorParams
    ) const;

#if defined(LL_PLAT_C)
    MCNAPI ::CommandRegistry::Symbol _getConstrainedParamEnumSymbol(::CommandRegistry::Symbol symbol) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool _isCommandElementValid(::std::string const& name) const;

    MCNAPI bool _isParamFullyParsed(::CommandRegistry::ParseToken const* token) const;
#endif

    MCNAPI bool _matchesEnumConstraintsSet(
        ::CommandRegistry::Symbol const& commandParamSymbol,
        ::CommandOrigin const&           origin,
        ::CommandRegistry::Symbol const& value,
        ::SemanticConstraint             requiredConstraints
    ) const;

#if !defined(LL_PLAT_S)
    MCNAPI void
    addChainedSubcommandValuesToExisting(uint index, ::std::vector<::std::pair<uint64, uint>> const& values);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void addEnumValueConstraints(
        ::std::string const&                enumName,
        ::std::vector<::std::string> const& values,
        ::SemanticConstraint                constraints
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    int addEnumValues(::std::string const& name, ::std::vector<::std::string> const& values);

    MCNAPI void addEnumValuesToExisting(uint index, ::std::vector<::std::pair<uint64, uint64>> const& values);

#if !defined(LL_PLAT_S)
    MCNAPI ::CommandRegistry::Symbol addPostfix(::std::string const& name);
#endif

    MCNAPI void addRule(
        ::CommandRegistry::Symbol                symbol,
        ::std::vector<::CommandRegistry::Symbol> derivation,
        ::std::function<::CommandRegistry::ParseToken*(::CommandRegistry::ParseToken&, ::CommandRegistry::Symbol)>
                         process,
        ::CommandVersion versions
    );

    MCNAPI void addSemanticConstraint(::SemanticConstraint constraintType);

    MCAPI int addSoftEnum(::std::string const& name, ::std::vector<::std::string> values);

    MCAPI void addSoftEnumValues(::std::string const& enumName, ::std::vector<::std::string> values);

    MCNAPI ::CommandRegistry::Symbol addSoftTerminal(::std::string const& name);

#if !defined(LL_PLAT_S)
    MCNAPI void autoComplete(
        ::CommandRegistry::Symbol        symbol,
        ::std::string const&             cmdLine,
        ::std::string const&             partialMatch,
        bool                             newWord,
        ::CommandOrigin const&           origin,
        ::AutoCompleteInformation&       info,
        ::CommandRegistry::SemanticInfo& semanticInfo
    ) const;

    MCNAPI void autoCompleteCommand(
        ::std::string const&       partialMatch,
        ::CommandOrigin const&     origin,
        ::AutoCompleteInformation& info
    ) const;
#endif

    MCNAPI void buildFirstSet(::CommandRegistry::ParseTable& table, ::CommandRegistry::Symbol t, uint version) const;

    MCNAPI void buildFollowSet(
        ::CommandRegistry::ParseTable&         table,
        ::CommandRegistry::Symbol              t,
        uint                                   version,
        ::std::set<::CommandRegistry::Symbol>& workingSet
    ) const;

    MCNAPI ::CommandRegistry::Symbol buildRules(
        ::CommandRegistry::Signature&                                       signature,
        ::std::vector<::gsl::not_null<::CommandRegistry::Overload*>> const& overloads,
        uint64                                                              firstParam
    );

    MCNAPI bool
    buildSelector(::ActorSelectorArgs const& args, ::CommandSelectorBase* output, ::std::string& error) const;

#if !defined(LL_PLAT_S)
    MCNAPI bool canCommandBeUsed(
        ::std::string const&            commandLine,
        ::CommandPermissionLevel const& permissionLevel,
        bool                            cheatsEnabled,
        bool                            isEditorWorld,
        bool                            isTeacher
    ) const;
#endif

    MCNAPI ::std::unique_ptr<::Command> createCommand(
        ::CommandRegistry::ParseToken const& root,
        ::CommandOrigin const&               origin,
        int                                  version,
        ::std::string&                       error,
        ::std::vector<::std::string>&        errorParams
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string describe(::CommandParameterData const& param) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string describe(::CommandRegistry::Symbol symbol) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string describe(
        ::CommandRegistry::Signature const& command,
        ::std::string const&                alias,
        ::CommandRegistry::Overload const&  overload,
        uint                                highlight,
        uint*                               start,
        uint*                               length
    ) const;

    MCNAPI bool enabledInEditor(::std::string const& nameIn) const;
#endif

    MCNAPI void finalizeChainedSubcommandOverloadRules(char const* command);

    MCNAPI ::CommandRegistry::Signature const* findCommand(::std::string const& name) const;

    LL_PLATVAL_CA(MCFOLD, MCAPI)::CommandRegistry::Signature* findCommand(::std::string const& name);

#if !defined(LL_PLAT_A)
    MCNAPI void fireCommandParseTableTelemetry(::IMinecraftEventing const& eventing, bool isServer) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void fireCommandParseTableTelemetry(::IMinecraftEventing const& eventing, bool const isServer) const;
#endif

    MCNAPI void forEachNonTerminal(::std::function<void(::CommandRegistry::Symbol)> func) const;

#if defined(LL_PLAT_S)
    MCNAPI ::Json::Value generateDocumentationMetadata(bool generateInternalMetadata) const;
#endif

    MCNAPI ::std::vector<::std::string> getAliases(::std::string const& command) const;

    MCNAPI ::std::vector<::std::string> getAlphabeticalLookup(::CommandOrigin const& origin) const;

#if !defined(LL_PLAT_S)
    MCNAPI ::std::unique_ptr<::AutoCompleteInformation> getAutoCompleteOptions(
        ::CommandOrigin const& origin,
        ::std::string const&   _cmdLine,
        uint                   cursorPositionUnsafe
    ) const;
#endif

    MCNAPI ::std::string getCommandName(::std::string const& commandLine) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::CommandSyntaxInformation getCommandOverloadSyntaxInformation(
        ::CommandOrigin const& origin,
        ::std::string const&   commandName
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI ::CommandRunStats& getCommandRunStats() const;
#endif

    MCNAPI ::CommandStatus getCommandStatus(::std::string const& nameIn) const;

#if defined(LL_PLAT_A)
    MCAPI uint64 getEnumData(::CommandRegistry::ParseToken const& token) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::CommandSyntaxInformation getOverloadSyntaxInformation(
        ::CommandOrigin const& origin,
        ::std::string const&   cmdLine,
        uint                   cursorPosition
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool hasCommands() const;

    MCNAPI bool hasState() const;
#endif

    MCNAPI bool isCommandOfType(::std::string const& nameIn, ::CommandTypeFlag commandType) const;

    MCNAPI bool isValid(::CommandRegistry::Symbol symbol) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isValidCommand(::std::string const& commandName) const;
#endif

#if !defined(LL_PLAT_S)
    MCAPI void loadRemoteCommands(::AvailableCommandsPacket const& packet);
#endif

    MCNAPI bool originCanRun(::CommandOrigin const& origin, ::CommandRegistry::Signature const& command) const;

#if !defined(LL_PLAT_S)
    MCNAPI bool originCanRunOverloadWithParam(::CommandOrigin const& origin, ::CommandParameterData const& param) const;

    MCNAPI ::std::string parsePartialCommand(
        ::CommandRegistry::Parser& parser,
        ::std::string const&       _cmdLine,
        uint                       cursorPosition,
        bool                       cutLastToken
    ) const;
#endif

    MCNAPI bool parseSelector(
        ::CommandSelectorBase*               output,
        ::CommandRegistry::ParseToken const& token,
        ::CommandOrigin const&               origin,
        int                                  version,
        ::std::string&                       error,
        ::std::vector<::std::string>&        errorParams,
        bool                                 wildcard
    ) const;

    MCNAPI bool parseSelector(
        ::ActorSelectorArgs&                 args,
        ::CommandRegistry::ParseToken const& token,
        ::CommandOrigin const&               origin,
        int                                  version,
        ::std::string&                       error,
        ::std::vector<::std::string>&        errorParams
    ) const;

#if !defined(LL_PLAT_S)
    MCNAPI void popState();

    MCNAPI void pushState();
#endif

    MCAPI void registerAlias(::std::string name, ::std::string alias);

    MCAPI void registerCommand(
        ::std::string const&     name,
        char const*              description,
        ::CommandPermissionLevel requirement,
        ::CommandFlag            f1,
        ::CommandFlag            f2
    );

#if defined(LL_PLAT_S)
    MCNAPI void registerCommandFactory(
        char const*                                                      command,
        ::brstd::copyable_function<::std::unique_ptr<::Command>() const> createCommand
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void registerOverload(
        char const*                                     command,
        ::CommandVersion                                version,
        ::std::function<::std::unique_ptr<::Command>()> allocFn,
        ::std::vector<::CommandParameterData>           params
    );

    MCAPI void registerOverloadInternal(::CommandRegistry::Signature& signature, ::CommandRegistry::Overload& overload);

    MCAPI void removeSoftEnumValues(::std::string const& enumName, ::std::vector<::std::string> values);

#if defined(LL_PLAT_A)
    MCNAPI bool requiresCheatsEnabled(::std::string const& nameIn) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::AvailableCommandsPacket serializeAvailableCommands() const;

#if defined(LL_PLAT_A)
    MCNAPI void setCommandRegistrationOverride(
        ::std::function<void(::std::string const&, ::CommandFlag&, ::CommandPermissionLevel&)> functor
    );

    MCNAPI void setIsCodeBuilderEnabled(bool isCodeBuilderEnabled);
#endif

    MCNAPI void setNetworkUpdateCallback(::std::function<void(::Packet const&)> callback);

    MCNAPI void setScoreCallback(::std::function<int(bool&, ::std::string const&, ::Actor const&)> callback);

    MCAPI void setSoftEnumValues(::std::string const& enumName, ::std::vector<::std::string> values);

    MCNAPI void setupChainedSubcommandOverloadRules(::CommandRegistry::Signature& signature);

#if !defined(LL_PLAT_S)
    MCNAPI void setupOverloadRules(::CommandRegistry::Signature& signature);
#endif

    MCAPI ::std::string symbolToString(::CommandRegistry::Symbol symbol) const;

#if defined(LL_PLAT_C)
    MCNAPI ::std::string describe(
        ::std::string const&               alias,
        ::CommandRegistry::Overload const& overload,
        uint                               highlight,
        uint*                              start,
        uint*                              length
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::CommandRegistry::Symbol _addChainedSubcommandValuesInternal(
        ::std::string const&                                   name,
        ::std::vector<::std::pair<::std::string, uint>> const& strings,
        ::Bedrock::typeid_t<::CommandRegistry>                 type,
        bool (CommandRegistry::*parse)(
            void*,
            ::CommandRegistry::ParseToken const&,
            ::CommandOrigin const&,
            int,
            ::std::string&,
            ::std::vector<::std::string>&
        ) const,
        ::CommandRegistry::Signature* signature
    );

    MCNAPI ::CommandRegistry::Symbol _addChainedSubcommandValuesInternal(
        ::std::string const&                            name,
        ::std::vector<::std::pair<uint64, uint>> const& values,
        ::Bedrock::typeid_t<::CommandRegistry>          type,
        bool (CommandRegistry::*parse)(
            void*,
            ::CommandRegistry::ParseToken const&,
            ::CommandOrigin const&,
            int,
            ::std::string&,
            ::std::vector<::std::string>&
        ) const,
        ::CommandRegistry::Signature* signature
    );

    MCAPI ::CommandRegistry::Symbol _addEnumValuesInternal(
        ::std::string const&                                     name,
        ::std::vector<::std::pair<::std::string, uint64>> const& strings,
        ::Bedrock::typeid_t<::CommandRegistry>                   type,
        bool (CommandRegistry::*parse)(
            void*,
            ::CommandRegistry::ParseToken const&,
            ::CommandOrigin const&,
            int,
            ::std::string&,
            ::std::vector<::std::string>&
        ) const
    );

    MCNAPI ::CommandRegistry::Symbol _addEnumValuesInternal(
        ::std::string const&                              name,
        ::std::vector<::std::pair<uint64, uint64>> const& values,
        ::Bedrock::typeid_t<::CommandRegistry>            type,
        bool (CommandRegistry::*parse)(
            void*,
            ::CommandRegistry::ParseToken const&,
            ::CommandOrigin const&,
            int,
            ::std::string&,
            ::std::vector<::std::string>&
        ) const
    );

    MCNAPI ::InvertableFilter<::std::string> getInvertableFilter(::CommandRegistry::ParseToken const& token) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CommandRegistry();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::BlockType const* _getBlockFromCmdParameters(::std::string const& parameters);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::string _removeStringQuotes(::std::string const& str);

    MCNAPI static ::CommandRegistry::ParseToken*
    collapse(::CommandRegistry::ParseToken& parent, ::CommandRegistry::Symbol symbol);

    MCNAPI static ::CommandRegistry::ParseToken* collapseOn(
        ::CommandRegistry::ParseToken& parent,
        ::CommandRegistry::Symbol      symbol,
        ::CommandRegistry::Symbol      boundSymbol
    );

    MCNAPI static ::CommandRegistry::ParseToken*
    expand(::CommandRegistry::ParseToken& parent, ::CommandRegistry::Symbol symbol);

    MCNAPI static ::CommandRegistry::ParseToken* expandExcept(
        ::CommandRegistry::ParseToken& parent,
        ::CommandRegistry::Symbol      symbol,
        ::CommandRegistry::Symbol      boundSymbol
    );

    MCNAPI static ::CommandRegistry::ParseToken* fold(
        ::CommandRegistry::ParseToken& parent,
        ::CommandRegistry::Symbol      symbol,
        ::CommandRegistry::Symbol      boundSymbol
    );

#if !defined(LL_PLAT_A)
    MCNAPI static ::InvertableFilter<::std::string> getInvertableFilter(::CommandRegistry::ParseToken const& token);
#endif

    MCNAPI static ::CommandRegistry::ParseToken*
    kill(::CommandRegistry::ParseToken& parent, ::CommandRegistry::Symbol symbol);

    MCNAPI static bool readFloat(
        float&                               value,
        ::CommandRegistry::ParseToken const& token,
        ::std::string&                       error,
        ::std::vector<::std::string>&        errorParams
    );

    MCNAPI static bool readInt(
        int&                                 value,
        ::CommandRegistry::ParseToken const& token,
        ::std::string&                       error,
        ::std::vector<::std::string>&        errorParams
    );

    MCNAPI static bool readRelativeCoordinate(
        bool&                                relative,
        float&                               offset,
        ::CommandRegistry::ParseToken const& token,
        bool                                 readIntegerAsCentered,
        ::std::string&                       error,
        ::std::vector<::std::string>&        errorParams
    );

    MCNAPI static bool readString(
        ::std::string&                       value,
        ::CommandRegistry::ParseToken const& token,
        ::std::string&                       error,
        ::std::vector<::std::string>&        errorParams
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static char const*& CODE_STATUS_PROPERTY_NAME();

    MCNAPI static char const*& COMMAND_NAME_ENUM_NAME();

    MCNAPI static char const*& FUNCTION_NAME_SOFTENUM_NAME();
#endif

    MCNAPI static char const*& POI_TAG_SOFTENUM();

    MCNAPI static char const*& POI_TYPE_SOFTENUM();

#if !defined(LL_PLAT_A)
    MCNAPI static char const*& TAG_VALUES_SOFTENUM_NAME();

    MCNAPI static char const*& UNLOCKABLE_RECIPES_SOFTENUM_NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::CommandRegistryArguments args);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
#if !defined(LL_PLAT_A)

// clang-format off
template <>
MCAPI ::ll::type_id_ref Bedrock::typeid_storage_impl<class CommandRegistry, ::std::string>();
template <>
MCAPI ::ll::type_id_ref Bedrock::typeid_storage_impl<class CommandRegistry, bool>();
template <>
MCAPI ::ll::type_id_ref Bedrock::typeid_storage_impl<class CommandRegistry, float>();
template <>
MCAPI ::ll::type_id_ref Bedrock::typeid_storage_impl<class CommandRegistry, int>();
// clang-format on
#endif
