#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_S)
namespace Bedrock { template <typename T0, typename T1> class Result; }
#endif
struct MappedPorts;
#if defined(LL_PLAT_S)
struct PortMappingParseOptions;
#endif
// clang-format on

struct PortConfiguration {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                mServerPublicIP;
    ::std::string                mSignalingIp;
    ushort                       mSignalingPort;
    ::std::vector<::MappedPorts> mPortMappings;
    ushort                       mUdpMinPort;
    ushort                       mUdpMaxPort;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PortConfiguration();

#if defined(LL_PLAT_S)
    MCNAPI ::Bedrock::Result<void, ::std::string>
    parsePortMappings(::std::string_view value, ::PortMappingParseOptions const& options);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
