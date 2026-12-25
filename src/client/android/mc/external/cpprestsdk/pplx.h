#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace pplx { class task_options; }
namespace pplx { struct _pplx_g_sched_t; }
namespace pplx { struct scheduler_interface; }
namespace pplx { template <typename T0> class task; }
// clang-format on

namespace pplx {

// functions
// NOLINTBEGIN
MCNAPI ::std::shared_ptr<::pplx::scheduler_interface> get_ambient_scheduler();

MCNAPI void set_ambient_scheduler(::std::shared_ptr<::pplx::scheduler_interface> _Scheduler);

MCNAPI ::pplx::task<void> operator&&(::pplx::task<void> const& _Lhs, ::pplx::task<void> const& _Rhs);

MCNAPI ::pplx::task<void> task_from_result(::pplx::task_options const& _TaskOptions);
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::pplx::_pplx_g_sched_t& _pplx_g_sched();
// NOLINTEND

} // namespace pplx
