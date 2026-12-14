#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/external/gameface/cohtml/WorkExecutionMode.h"
#include "mc/external/gameface/cohtml/WorkType.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
namespace cohtml { class ScriptCompiler; }
namespace cohtml { class System; }
namespace cohtml { struct GPUMemoryInfo; }
namespace cohtml { struct SystemSettings; }
namespace cohtml { struct UserGPUMemoryInfo; }
#endif
// clang-format on

namespace cohtml {

class Library {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~Library() = default;

    virtual ::cohtml::System* CreateSystem(::cohtml::SystemSettings const&) = 0;

    virtual void StopWorkers() = 0;

    virtual void Uninitialize(bool) = 0;

    virtual void* GetFeatureInterface(uint) = 0;

    virtual void ExecuteWork(::cohtml::WorkType, ::cohtml::WorkExecutionMode, int) = 0;

    virtual void EnableProfiling(bool, char const*, uint) = 0;

    virtual void* ReservedMethod(void*, void*) = 0;

    virtual ::cohtml::ScriptCompiler* CreateScriptCompiler() = 0;

    virtual ::cohtml::GPUMemoryInfo* GetGPUMemoryStats() const = 0;

    virtual ::cohtml::UserGPUMemoryInfo* GetUserGPUMemoryStats() const = 0;

    virtual void ResetGPUMemoryTrackerPeaks() = 0;
#endif
    // NOLINTEND
};

} // namespace cohtml
