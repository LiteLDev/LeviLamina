#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/SharedLockbox.h"

// auto generated forward declare list
// clang-format off
struct PackStorage;
// clang-format on

class PackStorageContainer
: public ::Bedrock::Threading::
      SharedLockbox<::PackStorage, LL_PLATVAL_CA(::std::shared_mutex, ::std::shared_timed_mutex)> {};
