#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace NetherNet { class TcpSignalingInterfaceBase; }
// clang-format on

namespace NetherNet {

template <typename T0>
class EnableSharedFromThis {};

template <>
class EnableSharedFromThis<::NetherNet::TcpSignalingInterfaceBase>
: public ::std::enable_shared_from_this<::NetherNet::EnableSharedFromThis<::NetherNet::TcpSignalingInterfaceBase>> {};

} // namespace NetherNet
