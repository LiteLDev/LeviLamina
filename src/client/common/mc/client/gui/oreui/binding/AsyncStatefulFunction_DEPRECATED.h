#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/AsyncStatefulFunctionState_DEPRECATED.h"
#include "mc/client/world/TransferResult.h"

namespace OreUI {

template <typename T0>
class AsyncStatefulFunction_DEPRECATED {};

template <>
class AsyncStatefulFunction_DEPRECATED<::World::TransferResult()> {
public:
    // member variables
    // NOLINTBEGIN
    bool                                           mIsDirty;
    ::OreUI::AsyncStatefulFunctionState_DEPRECATED mState;
    ::std::function<void()>                        mOnStart;
    ::std::function<bool()>                        mOnCancel;
    ::std::optional<::World::TransferResult>       mResult;
    ::std::optional<float>                         mProgress;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI AsyncStatefulFunction_DEPRECATED(::std::function<void()> onStart, ::std::function<bool()> onCancel);
#endif

    MCNAPI bool cancel();

    MCNAPI void clear();

    MCNAPI ::std::optional<float> const& getProgress() const;

    MCNAPI ::std::optional<::World::TransferResult> const& getResult() const;

    MCNAPI ::OreUI::AsyncStatefulFunctionState_DEPRECATED const getState() const;

    MCNAPI void run();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    AsyncStatefulFunction_DEPRECATED(::std::function<void()> onStart, ::std::function<bool()> onCancel);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AsyncStatefulFunction_DEPRECATED();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::std::function<void()> onStart, ::std::function<bool()> onCancel);
#endif
    // NOLINTEND
};

} // namespace OreUI
