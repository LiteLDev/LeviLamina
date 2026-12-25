#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/flat_map.h"

// auto generated forward declare list
// clang-format off
class EntityId;
namespace Bedrock { template <typename T0, uint T1> class small_vector; }
#if !defined(LL_PLAT_A)
namespace Bedrock::Profiling { class PerfClock; }
#endif
struct TickingSystemId;
// clang-format on

namespace ECS::Profiling {

class IEntityTrackingSheet {
public:
    // IEntityTrackingSheet inner types define
#if !defined(LL_PLAT_A)
    using Clock = ::Bedrock::Profiling::PerfClock;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IEntityTrackingSheet() = default;

    virtual void clearAllEntities() = 0;

    virtual void zeroAllTimes() = 0;

    virtual void reserveEntity(::EntityId entity) = 0;

    virtual void reserveSystems(uint64 numSystems) = 0;

    virtual void addTime(
        ::EntityId                                                           entity,
        ::TickingSystemId                                                    system,
        ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>> dur
    ) = 0;

    virtual void
    addNonSystemTime(::EntityId entity, ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>> dur) = 0;

    virtual ::brstd::flat_map<
        ::EntityId,
        ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 400>,
        ::std::less<::EntityId>,
        ::std::vector<::EntityId>,
        ::std::vector<
            ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 400>>>
    exportData() const = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IEntityTrackingSheet() = default;
    // NOLINTEND
};

} // namespace ECS::Profiling
