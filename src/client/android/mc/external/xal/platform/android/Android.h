#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class _jclass;
class _jobjectArray;
class _jstring;
namespace Xal { class RunContext; }
namespace Xal { template <typename T0> struct Allocator; }
namespace Xal { template <typename T0> struct Deleter; }
namespace Xal::Platform { struct Components; }
struct HCInitArgs;
struct XalAndroidArgs;
struct _JNIEnv;
struct _JavaVM;
// clang-format on

namespace Xal::Platform::Android {

// functions
// NOLINTBEGIN
MCNAPI ::_JNIEnv* JniEnvFromJavaVm(::_JavaVM* javaVm);

MCNAPI ::std::basic_string<char, ::std::char_traits<char>, ::Xal::Allocator<char>>
StringFromJniString(::_JNIEnv* env, ::_jstring* jStr);

MCNAPI ::std::unique_ptr<::HCInitArgs, ::Xal::Deleter<::HCInitArgs>>
GetLibHttpClientInitArgs(::XalAndroidArgs const* args);

MCNAPI ::Xal::Platform::Components PlatformInit(::XalAndroidArgs const* args, ::Xal::RunContext&& rc);
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<void (*volatile)(::_JNIEnv*, ::_jclass*, int, ::_jobjectArray*)>
dummyRefnativeLogBatch();
// NOLINTEND

} // namespace Xal::Platform::Android
