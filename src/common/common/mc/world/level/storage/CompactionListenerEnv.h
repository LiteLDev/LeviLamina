#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/common/CompactionStatus.h"
#endif

class CompactionListenerEnv : public ::leveldb::EnvWrapper {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                        mUnk9201e1;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)>  mUnk524bd0;
    ::ll::UntypedStorage<1, 1>                                        mUnk17bf1b;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk119063;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void Schedule(void (*function)(void*), void* arg);

    virtual ~CompactionListenerEnv() = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI void setCompactionCallback(::std::function<void(::CompactionStatus)> callback);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit CompactionListenerEnv(::leveldb::Env*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CompactionListenerEnv& operator=(CompactionListenerEnv const&);
    CompactionListenerEnv();
    CompactionListenerEnv(CompactionListenerEnv const&);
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
    MCNAPI void $Schedule(void (*function)(void*), void* arg);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
