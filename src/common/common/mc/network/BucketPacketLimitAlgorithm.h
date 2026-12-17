#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/IPacketLimitAlgorithm.h"
#include "mc/network/MinecraftPacketIds.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Json { class Value; }
// clang-format on

class BucketPacketLimitAlgorithm : public ::IPacketLimitAlgorithm {
public:
    // BucketPacketLimitAlgorithm inner types define
    using ChronoSteadySeconds = ::std::chrono::duration<float, ::std::ratio<1, 1>>;

    using ChronoSteadyTimePoint = ::std::chrono::steady_clock::time_point;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk24d54f;
    ::ll::UntypedStorage<4, 4>                                        mUnkfc7189;
    ::ll::UntypedStorage<8, 8>                                        mUnkbd35cb;
    ::ll::UntypedStorage<4, 4>                                        mUnk83e59b;
    ::ll::UntypedStorage<4, 4>                                        mUnkf28fc9;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::unique_ptr<::IPacketLimitAlgorithm> copy() const /*override*/;

    virtual uint checkPacket(::MinecraftPacketIds packet) /*override*/;

    virtual ~BucketPacketLimitAlgorithm() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BucketPacketLimitAlgorithm(::BucketPacketLimitAlgorithm const& other);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI BucketPacketLimitAlgorithm(
        float                                                      drainRatePerSec,
        uint                                                       maxBucketSize,
        ::std::function<::std::chrono::steady_clock::time_point()> getTime
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BucketPacketLimitAlgorithm() = default;

#if !defined(LL_PLAT_A)
    BucketPacketLimitAlgorithm(::BucketPacketLimitAlgorithm const& other) = default;
#endif

    BucketPacketLimitAlgorithm(float, uint);

#if defined(LL_PLAT_A)
    BucketPacketLimitAlgorithm(
        float                                                      drainRatePerSec,
        uint                                                       maxBucketSize,
        ::std::function<::std::chrono::steady_clock::time_point()> getTime
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BucketPacketLimitAlgorithm& operator=(BucketPacketLimitAlgorithm const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Bedrock::Result<::BucketPacketLimitAlgorithm> createFromJsonParams(::Json::Value& paramsNode);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BucketPacketLimitAlgorithm const& other);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        float                                                      drainRatePerSec,
        uint                                                       maxBucketSize,
        ::std::function<::std::chrono::steady_clock::time_point()> getTime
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

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::unique_ptr<::IPacketLimitAlgorithm> $copy() const;

    MCNAPI uint $checkPacket(::MinecraftPacketIds packet);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
