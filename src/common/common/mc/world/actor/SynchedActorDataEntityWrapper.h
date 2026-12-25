#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/actor/DataItem.h"

// auto generated inclusion list
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class Actor;
#endif
class BlockPos;
#if defined(LL_PLAT_A)
class CompoundTag;
#endif
#if !defined(LL_PLAT_S)
class DataItem;
#endif
class EntityContext;
#if defined(LL_PLAT_A)
class SynchedActorData;
class SynchedActorDataReader;
class SynchedActorDataWriter;
#endif
class Vec3;
struct ActorDataDirtyFlagsComponent;
struct ActorDataFlagComponent;
struct SynchedActorDataComponent;
// clang-format on

class SynchedActorDataEntityWrapper {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::SynchedActorDataComponent*>    mData;
    ::gsl::not_null<::ActorDataFlagComponent*>       mFlagData;
    ::gsl::not_null<::ActorDataDirtyFlagsComponent*> mDirtyFlags;
    ::WeakRef<::EntityContext>                       mEntityContext;
    // NOLINTEND

public:
    template <class T>
    MCAPI void set(ushort id, T const& value);

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit SynchedActorDataEntityWrapper(::EntityContext& entity);

#if defined(LL_PLAT_A)
    MCNAPI ~SynchedActorDataEntityWrapper();

    MCNAPI ::gsl::not_null<::SynchedActorData const*> _get() const;

    MCNAPI ::gsl::not_null<::SynchedActorData*> _get();
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void assignValues(
        ::std::vector<::std::unique_ptr<::DataItem>> const& items,
        ::Actor&                                            actor,
        ::std::optional<uint64>                             targetFrame
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::CompoundTag const& getCompoundTag(ushort id) const;
#endif

    MCNAPI float getFloat(ushort id) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int getInt(ushort id) const;

#if defined(LL_PLAT_A)
    MCNAPI int64 getInt64(ushort id) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) schar getInt8(ushort id) const;

    MCNAPI ::BlockPos getPosition(ushort id) const;

    MCNAPI short getShort(ushort id) const;

    MCNAPI ::std::string const& getString(ushort id) const;

    MCNAPI ::Vec3 getVec3(ushort id) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool hasData(ushort id) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isDirty() const;
#endif

    MCNAPI void markDirty(ushort id);

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::std::unique_ptr<::DataItem>> packAll() const;

    MCNAPI ::std::vector<::std::unique_ptr<::DataItem>> packDirty();

    MCNAPI void queueAssignment(
        ::std::vector<::std::unique_ptr<::DataItem>> const& items,
        ::Actor&                                            actor,
        ::std::optional<uint64>                             targetFrame
    );

    MCNAPI ::SynchedActorDataReader reader() const;

    MCNAPI ::SynchedActorDataWriter writer();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ~SynchedActorDataEntityWrapper() = default;
#endif

    ::SynchedActorDataEntityWrapper& operator=(::SynchedActorDataEntityWrapper const&) = default;

    ::SynchedActorDataEntityWrapper& operator=(::SynchedActorDataEntityWrapper&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SynchedActorDataEntityWrapper();
    SynchedActorDataEntityWrapper(SynchedActorDataEntityWrapper const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::EntityContext& entity);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
