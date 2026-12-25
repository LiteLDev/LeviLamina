#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::Legacy {

struct ExpressionNode {
public:
    // ExpressionNode inner types declare
    // clang-format off
    struct StringRepresentation;
    // clang-format on

    // ExpressionNode inner types define
    struct StringRepresentation {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string mValue;
        short         mMolangVersion;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI StringRepresentation();
#endif

#if !defined(LL_PLAT_A)
        MCNAPI ~StringRepresentation();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        StringRepresentation() = default;
#endif

        StringRepresentation(::std::string, short);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor();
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
    ::std::variant<::SharedTypes::Legacy::ExpressionNode::StringRepresentation, float> mExpression;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI ExpressionNode(::std::string string, short molangVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ExpressionNode(::std::string const string, short molangVersion);

    MCNAPI explicit ExpressionNode(float const f);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~ExpressionNode();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ExpressionNode() = default;

#if !defined(LL_PLAT_A)
    explicit ExpressionNode(float f);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI void* $constructor(::std::string string, short molangVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string const string, short molangVersion);

    MCNAPI void* $constructor(float const f);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::Legacy

namespace SharedTypes::Legacy {

// free functions
// NOLINTBEGIN
MCNAPI bool
operator==(::SharedTypes::Legacy::ExpressionNode const& lhs, ::SharedTypes::Legacy::ExpressionNode const& rhs);
// NOLINTEND

} // namespace SharedTypes::Legacy
