#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/core/math/Matrix.h"
#endif

class MatrixStack {
public:
    // MatrixStack inner types declare
    // clang-format off
    struct MatrixStackRef;
    // clang-format on

    // MatrixStack inner types define
    struct MatrixStackRef {
    public:
        // member variables
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        ::MatrixStack* stack;
        ::Matrix*      mat;
#endif
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        LL_PLATVAL_CA(MCAPI, MCNAPI) ~MatrixStackRef();
#endif

#if defined(LL_PLAT_A)
        MCNAPI ::Matrix& operator*();

        MCNAPI ::Matrix* operator->();

        MCNAPI ::MatrixStack::MatrixStackRef& operator=(::Matrix const& lhs);

        MCNAPI void release();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MatrixStackRef() = default;

        MatrixStackRef(::MatrixStack&, ::Matrix&);

        MatrixStackRef(::MatrixStack::MatrixStackRef&&) = default;

        ::MatrixStack::MatrixStackRef& operator=(::MatrixStack::MatrixStackRef&&) = default;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_S)
        MatrixStackRef();
#endif

#if !defined(LL_PLAT_S)
        MatrixStackRef& operator=(MatrixStackRef const&);
        MatrixStackRef(MatrixStackRef const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::std::deque<::Matrix>  stack;
    ::std::optional<uint64> sortOrigin;
    bool                    _isDirty;
#endif
    // NOLINTEND

#if defined(LL_PLAT_C)
public:
    Matrix& getTop() {
        _isDirty = true;
        return stack->back();
    }
    Matrix const& top() const { return stack->back(); }
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI MatrixStack();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Matrix& getTop();

    MCNAPI bool isSortOriginTop() const;
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)::MatrixStack::MatrixStackRef push(bool isSortOrigin);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::MatrixStack::MatrixStackRef push(::Matrix const& matrix, bool isSortOrigin);
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)::MatrixStack::MatrixStackRef pushIdentity(bool isSortOrigin);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Matrix const& sortOriginTransform() const;

    MCNAPI ::Matrix const& top() const;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
