#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct _JNIEnv;
struct _JavaVM;
// clang-format on

namespace crossplat {

// functions
// NOLINTBEGIN
MCNAPI ::_JNIEnv* get_jvm_env();
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::atomic<::_JavaVM*>& JVM();
// NOLINTEND

} // namespace crossplat
