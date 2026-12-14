#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/realms/PlayerRoleActions.h"

// auto generated forward declare list
// clang-format off
namespace Realms { class WorldCache; }
namespace Realms { struct World; }
namespace World { class LocalWorldList; }
#if defined(LL_PLAT_A)
struct LevelSummary;
template <typename T0> class optional_ref;
#endif
// clang-format on

class SelectWorldModel {
public:
    // SelectWorldModel inner types define
    using RealmsWorldList = ::std::vector<::std::reference_wrapper<::Realms::World>>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::World::LocalWorldList>               mWorldList;
    ::std::shared_ptr<::Realms::WorldCache>                  mRealmsCache;
    ::std::vector<::std::reference_wrapper<::Realms::World>> mRealmsWorlds;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SelectWorldModel(
        ::std::shared_ptr<::World::LocalWorldList> worldList,
        ::std::shared_ptr<::Realms::WorldCache>    realmsCache
    );
#endif

    MCNAPI void getCachedRealmsWorlds(
        ::std::function<bool(::Realms::World const&, ::Realms::PlayerRoleActions)> canUserDoRealmAction
    );

#if defined(LL_PLAT_A)
    MCNAPI int getLocalWorldCount() const;

    MCNAPI ::optional_ref<::LevelSummary const> getLocalWorldInfo(int index) const;

    MCNAPI int getRealmsWorldCount() const;

    MCNAPI ::optional_ref<::Realms::World const> getRealmsWorldInfo(int index) const;

    MCNAPI ~SelectWorldModel();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    SelectWorldModel(
        ::std::shared_ptr<::World::LocalWorldList> worldList,
        ::std::shared_ptr<::Realms::WorldCache>    realmsCache
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SelectWorldModel();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::World::LocalWorldList> worldList,
        ::std::shared_ptr<::Realms::WorldCache>    realmsCache
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
