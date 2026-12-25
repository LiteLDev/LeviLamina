#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ExpressionNode;
class RenderParams;
struct MolangScriptArg;
// clang-format on

struct ExpressionQueries {
public:
    // ExpressionQueries inner types define
    using NotNullQueryFunction =
        ::gsl::not_null<::MolangScriptArg const& (*)(::RenderParams&, ::std::vector<::ExpressionNode> const&)>;

#if !defined(LL_PLAT_A)
    using QueryFunction = ::MolangScriptArg const& (*)(::RenderParams&, ::std::vector<::ExpressionNode> const&);
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk25108d;
    ::ll::UntypedStorage<8, 8>  mUnkee0f22;
    ::ll::UntypedStorage<8, 16> mUnk69b44c;
    ::ll::UntypedStorage<8, 16> mUnkbaa9da;
    ::ll::UntypedStorage<8, 8>  mUnkf96d4e;
    ::ll::UntypedStorage<8, 8>  mUnkeba759;
    ::ll::UntypedStorage<8, 8>  mUnk3b4809;
    ::ll::UntypedStorage<8, 8>  mUnk156482;
    ::ll::UntypedStorage<8, 8>  mUnk669701;
    ::ll::UntypedStorage<8, 8>  mUnkaa6c5d;
    ::ll::UntypedStorage<8, 8>  mUnkdfa826;
    ::ll::UntypedStorage<8, 8>  mUnkf24fef;
    ::ll::UntypedStorage<8, 8>  mUnk578c8e;
    ::ll::UntypedStorage<8, 8>  mUnk8a2e9a;
    ::ll::UntypedStorage<8, 8>  mUnk20e4f3;
    ::ll::UntypedStorage<8, 8>  mUnk595e1d;
    ::ll::UntypedStorage<8, 8>  mUnkfb50d9;
    ::ll::UntypedStorage<8, 8>  mUnkc62f39;
    ::ll::UntypedStorage<8, 8>  mUnk636d03;
    ::ll::UntypedStorage<8, 8>  mUnk743a5f;
    ::ll::UntypedStorage<8, 8>  mUnk6165d6;
    ::ll::UntypedStorage<8, 8>  mUnk4584f8;
    ::ll::UntypedStorage<8, 8>  mUnk6a86ed;
    ::ll::UntypedStorage<8, 8>  mUnkc1ade2;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ExpressionQueries& operator=(ExpressionQueries const&);
    ExpressionQueries();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::MolangScriptArg const* getTargetXRotationBase(::RenderParams& renderParams);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static ::MolangScriptArg const* getTargetYRotationBase(::RenderParams& renderParams);
#endif
    // NOLINTEND
};
