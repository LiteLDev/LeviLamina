#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/PacketGroupDefinition.h"

// auto generated forward declare list
// clang-format off
class IPacketLimitAlgorithm;
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Core { class Path; }
namespace Json { class Value; }
// clang-format on

class PacketLimitAlgorithmDeserializer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk30c3bd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI explicit PacketLimitAlgorithmDeserializer(::Core::Path const& filePath);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ~PacketLimitAlgorithmDeserializer();
#endif

    MCNAPI ::Bedrock::Result<::PacketGroupDefinition::PacketGroupBuilder> deserializePacketLimitConfig();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    explicit PacketLimitAlgorithmDeserializer(::Core::Path const& filePath);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PacketLimitAlgorithmDeserializer& operator=(PacketLimitAlgorithmDeserializer const&);
    PacketLimitAlgorithmDeserializer();
    PacketLimitAlgorithmDeserializer(PacketLimitAlgorithmDeserializer const&);
#endif

#if defined(LL_PLAT_A)
    PacketLimitAlgorithmDeserializer& operator=(PacketLimitAlgorithmDeserializer const&);
    PacketLimitAlgorithmDeserializer();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Bedrock::Result<::std::unique_ptr<::IPacketLimitAlgorithm>>
    _deserializeAlgorithm(::Json::Value& algorithmNode);

#if defined(LL_PLAT_S)
    MCNAPI static ::PacketLimitAlgorithmDeserializer createFromDefaultLocation();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::Core::Path const& filePath);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
