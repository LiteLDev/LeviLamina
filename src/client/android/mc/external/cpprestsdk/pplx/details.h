#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace pplx { class cancellation_token_source; }
namespace pplx::details { class _CancellationTokenState; }
// clang-format on

namespace pplx::details {

// functions
// NOLINTBEGIN
MCNAPI void _JoinAllTokens_Add(
    ::pplx::cancellation_token_source const&  _MergedSrc,
    ::pplx::details::_CancellationTokenState* _PJoinedTokenState
);

MCNAPI ::std::function<uchar(uchar)> _MakeUnitToUnitFunc(::std::function<void()> const& _Func);
// NOLINTEND

} // namespace pplx::details
