#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/molang/MolangVersion.h"
#include "mc/platform/brstd/bitset.h"
#include "mc/util/MolangCompileResult.h"
#if !defined(LL_PLAT_S)
#include "mc/util/molang/ExpressionNode.h"
#endif
#include "mc/util/molang/ExpressionOp.h"

// auto generated forward declare list
// clang-format off
class HashedString;
#if defined(LL_PLAT_A)
class RenderParams;
#endif
namespace Json { class Value; }
namespace Molang::details { class Program; }
namespace Molang::details { struct MolangProgramBuildState; }
#if !defined(LL_PLAT_S)
namespace brstd { template <typename T0, typename T1, typename T2> class flat_set; }
#endif
namespace brstd { template <typename T0, typename T1> class function_ref; }
struct MolangEvalParams;
struct MolangParseConfig;
struct MolangScriptArg;
// clang-format on

namespace Molang::details {

class ExpressionNode {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2>                     mUnk83eb95;
    ::ll::UntypedStorage<4, 4>                     mUnk85a6b6;
    ::ll::UntypedStorage<4, 4>                     mUnkf67aea;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(88, 96)> mUnkbadde6;
    ::ll::UntypedStorage<8, 24>                    mUnk30ab70;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ExpressionNode(::Molang::details::ExpressionNode const& rhs);

    MCNAPI ExpressionNode(::Molang::details::ExpressionNode&& rhs);

#if defined(LL_PLAT_A)
    MCNAPI explicit ExpressionNode(float value);

    MCNAPI ExpressionNode(::MolangScriptArg value, ::ExpressionOp op);
#endif

    MCNAPI ~ExpressionNode();

    MCNAPI bool _checkAllOperationsAreValid() const;

#if !defined(LL_PLAT_A)
    MCNAPI bool _optimize(::MolangVersion version, int recursionDepth);
#endif

    MCNAPI bool _processBinaryExpressions(::brstd::function_ref<bool(::ExpressionOp)> predicate);

    MCNAPI bool _processTernaryAndConditionalExpressions();

#if !defined(LL_PLAT_A)
    MCNAPI bool _validate(::MolangVersion version, bool inLoop, int inAssignmentLHSDepth) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool _validate(::MolangVersion const version, bool inLoop, int inAssignmentLHSDepth) const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI bool _validateChildrenAreNumerical(::MolangVersion version) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool _validateChildrenAreNumerical(::MolangVersion const version) const;
#endif

    MCNAPI bool areAllChildrenEqual() const;

    MCNAPI void clear();

    MCNAPI bool findClosingOp(uint64& i, ::ExpressionOp endOp) const;

    MCNAPI uint64 getTreeHash(bool sideEffectsReturnZero) const;

    MCNAPI bool getTreeString(::std::string& dest, bool sideEffectsReturnZero) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isInitialized() const;
#endif

    MCNAPI bool isValid() const;

    MCNAPI ::nonstd::expected<::Molang::details::Program, ::MolangCompileResult> link(::MolangVersion version);

    MCNAPI void moveConstantChildToValueIfFloatOrHashType(int firstConstChildIndex);

    MCNAPI ::Molang::details::ExpressionNode& operator=(::Molang::details::ExpressionNode&& rhs);

    MCNAPI ::Molang::details::ExpressionNode& operator=(float value);

    MCNAPI bool operator==(::Molang::details::ExpressionNode const& rhs) const;

    MCNAPI bool optimizeFunctionCallParams();

    MCNAPI bool
    parse(::Json::Value const& value, ::MolangParseConfig const& config, ::brstd::bitset<109, uint64>& usedTokenFlags);

    MCNAPI bool parse(
        ::std::string_view            inputExpression,
        ::MolangParseConfig const&    config,
        ::brstd::bitset<109, uint64>& usedTokenFlags
    );

    MCNAPI bool processArrays();

    MCNAPI bool processBinaryExpression(::ExpressionOp op);

    MCNAPI bool processMathFuncs();

    MCNAPI bool processNegativesAndLogicalNots();

    MCNAPI bool processQueriesAndFunctions();

    MCNAPI bool processSections();

    MCNAPI bool processSemicolons();

    MCNAPI bool processUnaryExpression(::ExpressionOp op);

    MCNAPI void replaceArrayVariables(::std::unordered_map<::HashedString, ::Molang::details::ExpressionNode>& dataMap);

#if !defined(LL_PLAT_S)
    MCNAPI ::brstd::flat_set<::HashedString, ::std::less<::HashedString>, ::std::vector<::HashedString>>
    replaceResourceVariables(::std::unordered_map<::HashedString, ::ExpressionNode::ResourceReference>& resourceTable);
#endif

    MCNAPI void validateArrayVariables() const;

#if defined(LL_PLAT_A)
    MCNAPI bool _optimize(::MolangVersion const version, ::RenderParams& outRenderParams, int recursionDepth);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ExpressionNode() = default;

#if !defined(LL_PLAT_A)
    explicit ExpressionNode(float value);

    ExpressionNode(::MolangScriptArg value, ::ExpressionOp op);
#endif

    ::Molang::details::ExpressionNode& operator=(::Molang::details::ExpressionNode const&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::MolangCompileResult _buildProgram(
        ::Molang::details::MolangProgramBuildState& buildState,
        ::Molang::details::ExpressionNode const*    node,
        ::MolangVersion                             molangVersion
    );

    MCNAPI static ::MolangScriptArg* _getOrCreateReferencedMemberVariableScriptArg(
        ::MolangEvalParams&                      state,
        ::Molang::details::ExpressionNode const& memberAccessorNode
    );

    MCNAPI static ::MolangScriptArg const* _getScriptArgFromMemberAccessedVariable(
        ::MolangEvalParams&                      state,
        ::Molang::details::ExpressionNode const& memberAccessorNode
    );

    MCNAPI static void _writeScriptArgToMemberAccessedVariable(
        ::MolangEvalParams&                      state,
        ::Molang::details::ExpressionNode const& memberAccessorNode,
        ::MolangScriptArg const&                 value
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::std::string& toLowerInPlaceExceptStrings(::std::string& expression);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Molang::details::ExpressionNode const& rhs);

    MCNAPI void* $constructor(::Molang::details::ExpressionNode&& rhs);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(float value);

    MCNAPI void* $constructor(::MolangScriptArg value, ::ExpressionOp op);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Molang::details
