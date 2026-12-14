#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/ExpressionNode.h"
#include "mc/deps/shared_types/v1_20_80/particle/FlipBook.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::v1_20_80 {

struct UV {
public:
    // member variables
    // NOLINTBEGIN
    int                                                    mWidth;
    int                                                    mHeight;
    ::std::array<::SharedTypes::Legacy::ExpressionNode, 2> mUVExpr;
    ::std::array<::SharedTypes::Legacy::ExpressionNode, 2> mUVSizeExpr;
    ::std::optional<::SharedTypes::v1_20_80::FlipBook>     mFlipBook;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool operator==(::SharedTypes::v1_20_80::UV const&) const;

#if !defined(LL_PLAT_S)
    MCNAPI UV(::SharedTypes::v1_20_80::UV const&);

    MCNAPI UV(::SharedTypes::v1_20_80::UV&&);

    MCNAPI ~UV();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_20_80::UV& operator=(::SharedTypes::v1_20_80::UV const&);

    MCNAPI ::SharedTypes::v1_20_80::UV& operator=(::SharedTypes::v1_20_80::UV&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    UV& operator=(UV const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::SharedTypes::v1_20_80::UV const&);

    MCNAPI void* $constructor(::SharedTypes::v1_20_80::UV&&);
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

} // namespace SharedTypes::v1_20_80
