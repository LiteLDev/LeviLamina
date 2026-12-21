#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ClientboundTextureShiftPacketPayload {
public:
    // ClientboundTextureShiftPacketPayload inner types define
    enum class Action : uchar {
        Invalid    = 0,
        Initialize = 1,
        Start      = 2,
        SetEnabled = 3,
        Sync       = 4,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ClientboundTextureShiftPacketPayload::Action mAction;
    ::std::string                                  mCollectionName;
    ::std::string                                  mFromStep;
    ::std::string                                  mToStep;
    ::std::vector<::std::string>                   mAllSteps;
    uint64                                         mTotalLengthInTicks;
    uint64                                         mCurrentLengthInTicks;
    bool                                           mEnabled;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ClientboundTextureShiftPacketPayload(::ClientboundTextureShiftPacketPayload const&);

    MCNAPI ~ClientboundTextureShiftPacketPayload();

#if !defined(LL_PLAT_A)
    MCNAPI ::ClientboundTextureShiftPacketPayload& operator=(::ClientboundTextureShiftPacketPayload const&);

    MCNAPI ::ClientboundTextureShiftPacketPayload& operator=(::ClientboundTextureShiftPacketPayload&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ClientboundTextureShiftPacketPayload() = default;

#if !defined(LL_PLAT_A)
    ClientboundTextureShiftPacketPayload(
        ::ClientboundTextureShiftPacketPayload::Action,
        ::std::string,
        ::std::string,
        ::std::string,
        ::std::vector<::std::string>,
        uint64,
        uint64,
        bool
    );
#endif

#if defined(LL_PLAT_A)
    ClientboundTextureShiftPacketPayload(
        ::ClientboundTextureShiftPacketPayload::Action const,
        ::std::string,
        ::std::string,
        ::std::string,
        ::std::vector<::std::string>,
        uint64,
        uint64,
        bool
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ClientboundTextureShiftPacketPayload& operator=(ClientboundTextureShiftPacketPayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ClientboundTextureShiftPacketPayload const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
