#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/profiling/IEntityTrackingSheet.h"
#include "mc/platform/brstd/flat_map.h"

// auto generated forward declare list
// clang-format off
class EntityId;
namespace Bedrock { template <typename T0, uint T1> class small_vector; }
struct TickingSystemId;
// clang-format on

namespace ECS::Profiling {

class MultiEntityTrackingSheet : public ::ECS::Profiling::IEntityTrackingSheet {
public:
    // MultiEntityTrackingSheet inner types define
    using TimeCostByEntity = ::brstd::flat_map<
        ::EntityId,
        ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>,
        ::std::less<::EntityId>,
        ::Bedrock::small_vector<::EntityId, 150>,
        ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 150>>;

    using TimeCostBySystem = ::Bedrock::small_vector<
        ::brstd::flat_map<
            ::EntityId,
            ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>,
            ::std::less<::EntityId>,
            ::Bedrock::small_vector<::EntityId, 150>,
            ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 150>>,
        400>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>      mUnkb2bc65;
    ::ll::UntypedStorage<8, 732816> mUnk86c687;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void clearAllEntities() /*override*/;

    virtual void zeroAllTimes() /*override*/;

    virtual void reserveEntity(::EntityId entity) /*override*/;

    virtual void reserveSystems(uint64 numSystems) /*override*/;

    virtual void addTime(
        ::EntityId                                                           entity,
        ::TickingSystemId                                                    system,
        ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>> dur
    ) /*override*/;

    virtual void addNonSystemTime(
        ::EntityId                                                           entity,
        ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>> dur
    ) /*override*/;

    virtual ::brstd::flat_map<
        ::EntityId,
        ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 400>,
        ::std::less<::EntityId>,
        ::std::vector<::EntityId>,
        ::std::vector<
            ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 400>>>
    exportData() const /*override*/;

#if !defined(LL_PLAT_S)
    virtual ~MultiEntityTrackingSheet() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MultiEntityTrackingSheet& operator=(MultiEntityTrackingSheet const&);
    MultiEntityTrackingSheet();
    MultiEntityTrackingSheet(MultiEntityTrackingSheet const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $clearAllEntities();

    MCNAPI void $zeroAllTimes();

    MCNAPI void $reserveEntity(::EntityId entity);

    MCNAPI void $reserveSystems(uint64 numSystems);

    MCNAPI void $addTime(
        ::EntityId                                                           entity,
        ::TickingSystemId                                                    system,
        ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>> dur
    );

    MCNAPI void
    $addNonSystemTime(::EntityId entity, ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>> dur);

    MCNAPI ::brstd::flat_map<
        ::EntityId,
        ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 400>,
        ::std::less<::EntityId>,
        ::std::vector<::EntityId>,
        ::std::vector<
            ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 400>>>
    $exportData() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace ECS::Profiling
