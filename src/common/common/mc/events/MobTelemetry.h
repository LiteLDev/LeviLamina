#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social::Events {

class MobTelemetry {
public:
    // MobTelemetry inner types declare
    // clang-format off
    struct MobDeathData;
    struct MobItemData;
    struct MobSpawnData;
    // clang-format on

    // MobTelemetry inner types define
    struct MobDeathData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnke585a4;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk7a526f;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnke4b85e;
        ::ll::UntypedStorage<1, 1>                     mUnkf8ba95;
        ::ll::UntypedStorage<1, 1>                     mUnk26b5ab;
        ::ll::UntypedStorage<1, 1>                     mUnk4dd58e;
        ::ll::UntypedStorage<4, 4>                     mUnk592cf3;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~MobDeathData();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MobDeathData& operator=(MobDeathData const&);
        MobDeathData();
#endif

#if defined(LL_PLAT_A)
        MobDeathData& operator=(MobDeathData const&);
        MobDeathData();
        MobDeathData(MobDeathData const&);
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

    struct MobItemData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnke65c55;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnke341d3;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk67031e;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk9e6f61;
        ::ll::UntypedStorage<4, 4>                     mUnk559a02;
        ::ll::UntypedStorage<4, 4>                     mUnkde6688;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~MobItemData();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MobItemData& operator=(MobItemData const&);
        MobItemData();
#endif

#if defined(LL_PLAT_A)
        MobItemData& operator=(MobItemData const&);
        MobItemData();
        MobItemData(MobItemData const&);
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

    struct MobSpawnData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb3330e;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk228bcf;
        ::ll::UntypedStorage<1, 1>                     mUnkf371d3;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk5d583c;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk8a84ed;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk962c87;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk4efdc9;
        ::ll::UntypedStorage<4, 4>                     mUnkb6d678;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~MobSpawnData();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MobSpawnData& operator=(MobSpawnData const&);
        MobSpawnData();
#endif

#if defined(LL_PLAT_A)
        MobSpawnData& operator=(MobSpawnData const&);
        MobSpawnData();
        MobSpawnData(MobSpawnData const&);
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

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                        mUnk1ff945;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)>                   mUnk5a550d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)>                   mUnk5b3355;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)>                   mUnke8b317;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)>                   mUnkdb60be;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkf84955;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~MobTelemetry();
#endif

    MCNAPI void onMobDied(
        ::std::string const& nameSpace,
        ::std::string const& name,
        ::std::string const& causeOfDeath,
        bool                 isTame,
        bool                 isBaby,
        bool                 hadPassenger
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MobTelemetry() = default;

    MobTelemetry(::Social::Events::MobTelemetry const&) = default;

    MobTelemetry(::Social::Events::MobTelemetry&&) = default;

#if !defined(LL_PLAT_A)
    ~MobTelemetry() = default;
#endif

    ::Social::Events::MobTelemetry& operator=(::Social::Events::MobTelemetry const&) = default;

    ::Social::Events::MobTelemetry& operator=(::Social::Events::MobTelemetry&&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void onMobDroppedItem(
        ::std::string const& mobNamespace,
        ::std::string const& mobName,
        ::std::string const& itemNamespace,
        ::std::string const& itemName,
        uint                 stackSize
    );

    MCNAPI static void onMobPickedUpItem(
        ::std::string const& mobNamespace,
        ::std::string const& mobName,
        ::std::string const& itemNamespace,
        ::std::string const& itemName,
        uint                 stackSize
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Social::Events
