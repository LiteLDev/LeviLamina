#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/util/molang/IComplexExpression.h"
#include "mc/util/molang/MolangParseConfig.h"

// auto generated inclusion list
#include "mc/molang/MolangVersion.h"
#include "mc/util/MolangCompileResult.h"
#include "mc/util/MolangQueryFunctionReturnType.h"
#include "mc/util/molang/ExpressionOp.h"
#include "mc/util/molang/IComplexExpression.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class BlockSource;
class Experiments;
class HashedString;
class MaterialVariants;
class RenderParams;
class SemVersion;
namespace Json { class Value; }
namespace Molang::details { class SourceTree; }
namespace brstd { template <typename T0, typename T1, typename T2> class flat_set; }
namespace cereal { struct ReflectionCtx; }
namespace mce { class Color; }
struct ExpressionQueries;
struct MolangClientTextureSet;
struct MolangDataDrivenGeometry;
struct MolangParseConfig;
struct MolangQueryFunction;
struct MolangScriptArg;
// clang-format on

class ExpressionNode {
public:
    // ExpressionNode inner types declare
    // clang-format off
    struct ResourceReference;
    // clang-format on

    // ExpressionNode inner types define
    using GetParticleTintFunc = ::std::function<::mce::Color(::Block const&, ::BlockSource&, ::BlockPos const&)>;

#if !defined(LL_PLAT_A)
    using IComplexExpression = ::Molang::details::IComplexExpression;
#endif

    using MissingResourceSet =
        ::brstd::flat_set<::HashedString, ::std::less<::HashedString>, ::std::vector<::HashedString>>;

    using ResourceTable = ::std::unordered_map<::HashedString, ::ExpressionNode::ResourceReference>;

    struct ResourceReference {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(88, 96)> mUnkc1549c;
        ::ll::UntypedStorage<2, 2>                     mUnk2b11a3;
        ::ll::UntypedStorage<1, 1>                     mUnk749abb;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI explicit ResourceReference(::MaterialVariants const& matVariants);

        MCNAPI explicit ResourceReference(::MolangClientTextureSet const& textureSet);
#endif

#if !defined(LL_PLAT_S)
        MCNAPI explicit ResourceReference(::MolangDataDrivenGeometry const& geometry);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ResourceReference() = default;

#if !defined(LL_PLAT_A)
        explicit ResourceReference(::MaterialVariants const& matVariants);

        explicit ResourceReference(::MolangClientTextureSet const& textureSet);
#endif

#if defined(LL_PLAT_S)
        explicit ResourceReference(::MolangDataDrivenGeometry const& geometry);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ResourceReference& operator=(ResourceReference const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::MaterialVariants const& matVariants);

        MCNAPI void* $constructor(::MolangClientTextureSet const& textureSet);
#endif

#if !defined(LL_PLAT_S)
        MCNAPI void* $constructor(::MolangDataDrivenGeometry const& geometry);
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<::std::unique_ptr<::Molang::details::IComplexExpression>, float> mImpl;
    // NOLINTEND

public:
    ExpressionNode(
        std::string const&                expression,
        ::MolangVersion                   molangVersion,
        ::gsl::span<::HashedString const> querySetID
    )
    : ExpressionNode(expression, molangVersion) {
        MolangParseConfig config;
        config.mVersion          = molangVersion;
        config.mAllowedQuerySets = querySetID;
        parse(expression, config);
    }

#if defined(LL_PLAT_A)
    MCAPI ::MolangScriptArg const& evalGeneric(::RenderParams& renderParams) const;

    MCAPI static ::std::function<
        ::MolangScriptArg const&(::RenderParams&, ::std::vector<::ExpressionNode> const&)> const*
    queryFunctionAccessorFromString(
        ::HashedString const&            functionName,
        ::MolangVersion                  molangVersion,
        ::MolangQueryFunctionReturnType& functionReturnType,
        bool                             missingIsOkay_returnNullIfSo
    );
#else
    LLAPI MolangScriptArg const& evalGeneric(RenderParams& renderParams) const;

    LLAPI static std::function<::MolangScriptArg const&(RenderParams&, std::vector<::ExpressionNode> const&)> const*
    queryFunctionAccessorFromString(
        ::HashedString const&            functionName,
        ::MolangVersion                  molangVersion,
        ::MolangQueryFunctionReturnType& functionReturnType,
        bool                             missingIsOkay_returnNullIfSo
    );
#endif

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ExpressionNode();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ExpressionNode(char const* expression, ::MolangVersion molangVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ExpressionNode(::ExpressionNode const& rhs);

    MCNAPI ExpressionNode(::ExpressionNode&& rhs);
#endif

    MCNAPI ExpressionNode(::Json::Value const& value, ::MolangParseConfig const& config);

#if !defined(LL_PLAT_S)
    MCNAPI explicit ExpressionNode(::MaterialVariants const& materialVariants);
#endif

    MCNAPI explicit ExpressionNode(::Molang::details::SourceTree root);

    MCAPI ExpressionNode(::std::string const& expression, ::MolangVersion molangVersion);

#if defined(LL_PLAT_A)
    MCNAPI ExpressionNode(::std::string_view expression, ::MolangParseConfig const& config);

    MCNAPI explicit ExpressionNode(float value);
#endif

    MCNAPI ExpressionNode(::MolangScriptArg const& value, ::ExpressionOp op);

#if defined(LL_PLAT_A)
    MCAPI ~ExpressionNode();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<::MolangScriptArg> _getValueIfConstant() const;

#if defined(LL_PLAT_A)
    MCNAPI void clear();

#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getExpressionString() const;

#if defined(LL_PLAT_A)
    MCNAPI ::MolangVersion const getMolangVersion() const;

    MCNAPI ::ExpressionOp getOp() const;

    MCNAPI bool hasVariableAssignments() const;

    MCNAPI bool isConstantValue() const;

    MCNAPI bool isInitialized() const;

    MCNAPI bool isValid() const;
#endif

    MCNAPI ::MolangCompileResult link();

#if defined(LL_PLAT_A)
    MCNAPI bool needsToCompile() const;
#endif

    MCNAPI ::ExpressionNode& operator=(::ExpressionNode const& rhs);

#if !defined(LL_PLAT_S)
    MCNAPI ::ExpressionNode& operator=(::MaterialVariants const& materialVariants);

    MCNAPI ::ExpressionNode& operator=(float value);
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool parse(::std::string_view expression, ::MolangVersion version, ::gsl::span<::HashedString const> idSet);
#endif

    MCAPI bool parse(::std::string_view expression, ::MolangParseConfig const& config);

#if !defined(LL_PLAT_S)
    MCNAPI void
    replaceArrayVariables(::std::unordered_map<::HashedString, ::ExpressionNode>& dataMap, bool compileProgram);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::brstd::flat_set<::HashedString, ::std::less<::HashedString>, ::std::vector<::HashedString>>
    replaceResourceVariables(::std::unordered_map<::HashedString, ::ExpressionNode::ResourceReference>& resourceTable);

    MCNAPI void validateArrayVariables() const;

    MCNAPI bool parse(::std::string_view expression, ::MolangVersion version, ::gsl::span<::HashedString const> idSet);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ExpressionNode() = default;
#endif

    ExpressionNode(char const*, ::SemVersion const&);

#if defined(LL_PLAT_S)
    ExpressionNode(char const* expression, ::MolangVersion molangVersion);
#endif

#if !defined(LL_PLAT_A)
    ExpressionNode(::ExpressionNode const& rhs) = default;

    ExpressionNode(::ExpressionNode&& rhs) = default;
#endif

#if defined(LL_PLAT_S)
    explicit ExpressionNode(::MaterialVariants const& materialVariants);
#endif

    ExpressionNode(::std::string const&, ::SemVersion const&);

#if !defined(LL_PLAT_A)
    ExpressionNode(::std::string_view expression, ::MolangParseConfig const& config);

    explicit ExpressionNode(float value);

    ~ExpressionNode() = default;
#endif

    ::ExpressionNode& operator=(::ExpressionNode&&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static bool _initializeMolangQueries(::ExpressionQueries&& queries);

#if defined(LL_PLAT_A)
    MCNAPI static void assertMolangInitialized();
#endif

    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

#if defined(LL_PLAT_A)
    MCNAPI static ::Experiments& getExperiments();

    MCNAPI static void initializeMolang(::ExpressionQueries&& queries);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::MolangQueryFunction& registerQueryFunction(
        ::std::string_view queryFunctionName,
        ::std::function<::MolangScriptArg const&(::RenderParams&, ::std::vector<::ExpressionNode> const&)> accessor,
        ::std::string_view                  documentation,
        ::MolangQueryFunctionReturnType     returnType,
        ::HashedString                      querySetIdentifier,
        uint64                              minArgumentCount,
        uint64                              maxArgumentCount,
        ::std::initializer_list<int> const& experiments
    );

    MCNAPI static void setExperiments(::Experiments const& experiments);

#if defined(LL_PLAT_A)
    MCNAPI static void
    setParticleTintFunc(::std::function<::mce::Color(::Block const&, ::BlockSource&, ::BlockPos const&)> tintFunc);

    MCNAPI static ::std::string& toLowerInPlaceExceptStrings(::std::string& expression);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static void unregisterQueryFunction(::std::string const& queryFunctionName, ::HashedString querySetIdentifier);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::std::function<::MolangScriptArg const&(::RenderParams&, ::std::vector<::ExpressionNode> const&)>&
    _defaultUnknownQueryFunction();

    MCNAPI static ::std::function<::mce::Color(::Block const&, ::BlockSource&, ::BlockPos const&)>&
    mGetParticleTintFunc();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::std::unordered_multimap<::HashedString, ::MolangQueryFunction>& mQueryFunctionAccessors();

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::unordered_map<::HashedString, ::std::unordered_set<::HashedString>>& mQuerySets();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(char const* expression, ::MolangVersion molangVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ExpressionNode const& rhs);

    MCNAPI void* $constructor(::ExpressionNode&& rhs);
#endif

    MCNAPI void* $constructor(::Json::Value const& value, ::MolangParseConfig const& config);

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::MaterialVariants const& materialVariants);
#endif

    MCNAPI void* $constructor(::Molang::details::SourceTree root);

    MCAPI void* $constructor(::std::string const& expression, ::MolangVersion molangVersion);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string_view expression, ::MolangParseConfig const& config);

    MCNAPI void* $constructor(float value);
#endif

    MCNAPI void* $constructor(::MolangScriptArg const& value, ::ExpressionOp op);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI void $destructor();
#endif
    // NOLINTEND
};

// free functions
// NOLINTBEGIN
MCNAPI bool operator==(::ExpressionNode const& lhs, ::ExpressionNode const& rhs);

#if defined(LL_PLAT_A)
MCNAPI bool operator!=(::ExpressionNode const& lhs, ::ExpressionNode const& rhs);
#endif
// NOLINTEND
