#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/core/utility/NonOwnerPointer.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class EntityId;
#endif
namespace Bedrock { template <typename T0, uint T1> class small_vector; }
#if !defined(LL_PLAT_A)
namespace Bedrock::Profiling { class PerfClock; }
#endif
#if !defined(LL_PLAT_S)
namespace ECS::Profiling { class IEntityTrackingSheet; }
#endif
struct TickingSystemId;
// clang-format on

namespace ECS::Profiling {

class EntitySystemTimeTracker {
public:
    // EntitySystemTimeTracker inner types define
#if !defined(LL_PLAT_A)
    using Clock = ::Bedrock::Profiling::PerfClock;
#endif

    using SystemStack = ::Bedrock::small_vector<::TickingSystemId, 2>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk62dbe9;
    ::ll::UntypedStorage<4, 4>  mUnk320a2d;
    ::ll::UntypedStorage<8, 8>  mUnk71837c;
    ::ll::UntypedStorage<8, 24> mUnkd18f6c;
    ::ll::UntypedStorage<8, 24> mUnk12458d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI EntitySystemTimeTracker();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~EntitySystemTimeTracker();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void clearEntityFilter();

    MCNAPI void clearTrackingSheet();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void finishTimingCurrentEntity(::EntityId entity);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void finishTimingCurrentSystem(::TickingSystemId system);

    MCNAPI ::Bedrock::NonOwnerPointer<::ECS::Profiling::IEntityTrackingSheet> getMutableTrackingSheet();

    MCNAPI ::Bedrock::NonOwnerPointer<::ECS::Profiling::IEntityTrackingSheet const> getTrackingSheet() const;

    MCNAPI void setEntityFilter(::EntityId entity);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setTrackingSheet(::Bedrock::NonOwnerPointer<::ECS::Profiling::IEntityTrackingSheet> trackingSheet);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void startTimingCurrentEntity(::EntityId entity);

    MCNAPI void startTimingCurrentSystem(::TickingSystemId system);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EntitySystemTimeTracker() = default;
#endif

#if defined(LL_PLAT_S)
    ~EntitySystemTimeTracker() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    EntitySystemTimeTracker& operator=(EntitySystemTimeTracker const&);
#endif

#if !defined(LL_PLAT_S)
    EntitySystemTimeTracker& operator=(EntitySystemTimeTracker const&);
    EntitySystemTimeTracker(EntitySystemTimeTracker const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ECS::Profiling
