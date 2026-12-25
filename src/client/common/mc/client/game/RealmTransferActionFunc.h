#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct IWorldTransferHandler;
struct WorldTransferActionContext;
// clang-format on

struct RealmTransferActionFunc
: public ::type_safe::strong_typedef<
      ::RealmTransferActionFunc,
      ::std::function<void(::IWorldTransferHandler const&, ::WorldTransferActionContext const&)>>,
  public ::type_safe::strong_typedef_op::equality_comparison<::RealmTransferActionFunc> {};
