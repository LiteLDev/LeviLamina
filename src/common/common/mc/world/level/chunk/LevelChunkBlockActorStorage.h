#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/ChunkBlockPos.h"

// auto generated forward declare list
// clang-format off
class BlockActor;
class IVanillaRenderBlockActorComponent;
class IVanillaTickBlockActorComponent;
// clang-format on

class LevelChunkBlockActorStorage {
public:
    // LevelChunkBlockActorStorage inner types declare
    // clang-format off
    struct VanillaTickBlockActorComponent;
    // clang-format on

    // LevelChunkBlockActorStorage inner types define
    enum class TrackingMode : LL_PLATVAL_CA(int, uint){
        None                = 0,
        PermanentlyRendered = 1,
    };

#if !defined(LL_PLAT_A)
    using sub_type = ::std::unordered_map<::ChunkBlockPos, ::std::shared_ptr<::BlockActor>>;
#endif

    struct VanillaTickBlockActorComponent {
    public:
        // member variables
        // NOLINTBEGIN
        ::ChunkBlockPos                    mChunkBlockPos;
        ::IVanillaTickBlockActorComponent* mComponent;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    bool const                                                                   mTrackPermanentlyRendered;
    ::std::unordered_map<::ChunkBlockPos, ::std::shared_ptr<::BlockActor>>       mMap;
    ::std::vector<::gsl::not_null<::IVanillaRenderBlockActorComponent*>>         mVanillaRenderBlockActorComponents;
    ::std::unordered_set<::BlockPos>                                             mPermanentRenderingLocations;
    ::std::vector<::LevelChunkBlockActorStorage::VanillaTickBlockActorComponent> mVanillaTickBlockActorComponents;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit LevelChunkBlockActorStorage(::LevelChunkBlockActorStorage::TrackingMode trackingMode);
#endif

    MCNAPI ~LevelChunkBlockActorStorage();

#if defined(LL_PLAT_A)
    MCNAPI void _addVanillaRenderBlockActorComponent(::BlockActor& blockActor);

    MCNAPI void _addVanillaTickBlockActorComponent(::ChunkBlockPos const& chunkBlockPos, ::BlockActor& blockActor);

    MCNAPI void _removeVanillaRenderBlockActorComponent(::BlockActor& blockActor);

    MCNAPI void _removeVanillaTickBlockActorComponent(::ChunkBlockPos const& chunkBlockPos, ::BlockActor& blockActor);

    MCNAPI ::std::__hash_map_const_iterator<::std::__hash_const_iterator<
        ::std::__hash_node<::std::__hash_value_type<::ChunkBlockPos, ::std::shared_ptr<::BlockActor>>, void*>*>>
    begin() const;
#endif

#if !defined(LL_PLAT_A)
    MCAPI ::std::pair<
        ::std::_List_const_iterator<::std::_List_val<
            ::std::_List_simple_types<::std::pair<::ChunkBlockPos const, ::std::shared_ptr<::BlockActor>>>>>,
        bool> emplace(::ChunkBlockPos pos, ::std::shared_ptr<::BlockActor> blockActor);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::__hash_map_const_iterator<::std::__hash_const_iterator<
        ::std::__hash_node<::std::__hash_value_type<::ChunkBlockPos, ::std::shared_ptr<::BlockActor>>, void*>*>>
    end() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI uint64 erase(::ChunkBlockPos const& pos);

    MCNAPI ::std::_List_const_iterator<::std::_List_val<
        ::std::_List_simple_types<::std::pair<::ChunkBlockPos const, ::std::shared_ptr<::BlockActor>>>>>
    erase(
        ::std::_List_const_iterator<::std::_List_val<
            ::std::_List_simple_types<::std::pair<::ChunkBlockPos const, ::std::shared_ptr<::BlockActor>>>>> ite
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::gsl::not_null<::IVanillaRenderBlockActorComponent*>> const&
    getVanillaRenderBlockActorComponents() const;
#endif

    MCNAPI ::LevelChunkBlockActorStorage& operator=(::LevelChunkBlockActorStorage&& other);

#if defined(LL_PLAT_A)
    MCNAPI ::std::unordered_set<::BlockPos> const& permanentRenderingLocations() const;

    MCNAPI ::std::__hash_map_const_iterator<::std::__hash_const_iterator<
        ::std::__hash_node<::std::__hash_value_type<::ChunkBlockPos, ::std::shared_ptr<::BlockActor>>, void*>*>>
    erase(
        ::std::__hash_map_const_iterator<::std::__hash_const_iterator<
            ::std::__hash_node<::std::__hash_value_type<::ChunkBlockPos, ::std::shared_ptr<::BlockActor>>, void*>*>> ite
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LevelChunkBlockActorStorage(::LevelChunkBlockActorStorage const&) = default;

    LevelChunkBlockActorStorage(::LevelChunkBlockActorStorage&&) = default;

#if !defined(LL_PLAT_A)
    explicit LevelChunkBlockActorStorage(::LevelChunkBlockActorStorage::TrackingMode trackingMode);
#endif

    ::LevelChunkBlockActorStorage& operator=(::LevelChunkBlockActorStorage const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelChunkBlockActorStorage();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LevelChunkBlockActorStorage::TrackingMode trackingMode);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
