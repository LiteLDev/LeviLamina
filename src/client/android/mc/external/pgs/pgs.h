#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/pgs/PgsAuthScope.h"
#include "mc/external/pgs/PgsStatusCode.h"

// auto generated forward declare list
// clang-format off
class _jobject;
namespace pgs { struct AchievementAccessJniIds; }
namespace pgs { struct AchievementBufferData; }
namespace pgs { template <typename T0> class ScopedRefLocal; }
struct PgsAchievement;
struct _JNIEnv;
// clang-format on

namespace pgs {

// functions
// NOLINTBEGIN
MCNAPI bool LaunchIntent(::_jobject* activity, ::_jobject* intent, int requestCode);

MCNAPI bool CacheAchievementAccessJniIds(::_JNIEnv* env);

MCNAPI bool CacheAchievementAccessJniIdsInternal(::_JNIEnv* env);

MCNAPI void DeleteAchievementAccessJniIdsGlobalRefs(::_JNIEnv* env);

MCNAPI void DeleteAchievementAccessJniIdsGlobalRefsLocked(::_JNIEnv* env);

MCNAPI bool
PopulateCppBufferDataFromJavaObject(::_JNIEnv* env, ::_jobject* annotated_data_obj, ::pgs::AchievementBufferData* data);

MCNAPI void PopulatePgsAchievementsFromBufferData(
    ::pgs::AchievementBufferData const& buffer_data,
    ::std::vector<::PgsAchievement>*    achievements
);

MCNAPI ::PgsAuthScope* CreateAuthScopeArray(::_JNIEnv* env, ::_jobject* java_scope_list, int* scopes_count);

MCNAPI ::pgs::ScopedRefLocal<::_jobject*>
CreateJavaAuthScopeList(::_JNIEnv* env, ::PgsAuthScope const* scopes, int scopes_count);

MCNAPI bool GetAuthScopeFromString(char const* scope_value, ::PgsAuthScope* out_scope);

MCNAPI char const* GetAuthScopeStringFromEnum(::PgsAuthScope scope);

MCNAPI bool CreateTaskWithHandlers(
    ::_jobject*                                                  task_object,
    ::std::function<void(::_jobject*)>                           on_success,
    ::std::function<void(::PgsStatusCode, ::std::string const&)> on_failure
);

MCNAPI bool CreateTaskWithHandlersImpl(
    ::_jobject*                                                  task_object,
    ::std::function<void(::_jobject*)>                           on_success,
    ::std::function<void(::PgsStatusCode, ::std::string const&)> on_failure
);

MCNAPI ::std::function<
    bool(
        ::_jobject*,
        ::std::function<void(::_jobject*)>,
        ::std::function<void(::PgsStatusCode, ::std::string const&)>
    )>&
GetTaskHandlerFn();
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::pgs::AchievementAccessJniIds& g_achievement_access_ids();

MCNAPI ::std::mutex& g_cache_mutex();
// NOLINTEND

} // namespace pgs
