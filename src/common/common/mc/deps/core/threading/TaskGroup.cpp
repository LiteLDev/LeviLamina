#include "mc/deps/core/threading/TaskGroup.h"

#include "mc/common/Globals.h"
#include "mc/deps/core/threading/BackgroundTaskBase.h"
#include "mc/deps/core/threading/BackgroundWorker.h"
#include "mc/deps/core/threading/InternalTaskGroup.h"


IBackgroundTaskOwner* TaskGroup::getCurrentTaskGroup() {
    // auto& task = BackgroundTaskBase::gCurrentTask();
    // // a task is orphaned when it belongs to the internal task group instead of a real TaskGroup.
    // if (!task || task->isOrphaned()) {
    //     return nullptr;
    // }
    // return task->mGroup;

    // TODO: recover this function after fix the issue of new header
    return nullptr;
}
