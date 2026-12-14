#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/molang/MolangVersion.h"
#include "mc/util/molang/ExpressionOp.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class HashedString;
namespace Bedrock { class StaticOptimizedString; }
#endif
namespace Json { class Value; }
namespace Molang::details { class ExpressionNode; }
namespace Molang::details { class IComplexExpression; }
struct MolangParseConfig;
// clang-format on

namespace Molang::details {

class SourceTree {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(128, 136)> mUnk1c7dc3;
    ::ll::UntypedStorage<8, 8>                       mUnk4cdcd5;
    ::ll::UntypedStorage<4, 4>                       mUnk9c981a;
    ::ll::UntypedStorage<2, 2>                       mUnk3900c2;
    ::ll::UntypedStorage<1, 1>                       mUnk65ee2d;
    ::ll::UntypedStorage<1, 1>                       mUnk4d1a0b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SourceTree(::Json::Value const& value, ::MolangParseConfig const& config);
#endif

    MCNAPI SourceTree(::Molang::details::ExpressionNode node, ::MolangParseConfig const& parseConfig);

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::StaticOptimizedString const& getExpressionString() const;

    MCNAPI ::MolangVersion getMolangVersion() const;

    MCNAPI ::ExpressionOp getOp() const;

    MCNAPI void replaceArrayVariables(::std::unordered_map<::HashedString, ::Molang::details::ExpressionNode>& dataMap);

    MCNAPI void validateArrayVariables() const;

    MCNAPI ~SourceTree();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SourceTree() = default;

#if !defined(LL_PLAT_A)
    SourceTree(::Json::Value const& value, ::MolangParseConfig const& config);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SourceTree& operator=(SourceTree const&);
#endif

#if defined(LL_PLAT_A)
    SourceTree& operator=(SourceTree const&);
    SourceTree(SourceTree const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::unique_ptr<::Molang::details::IComplexExpression> link(::Molang::details::SourceTree root);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& value, ::MolangParseConfig const& config);
#endif

    MCNAPI void* $constructor(::Molang::details::ExpressionNode node, ::MolangParseConfig const& parseConfig);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Molang::details
