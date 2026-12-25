#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockDefinitionGroup;
class PackLoadContext;
namespace Core { template <typename T0> class PathBuffer; }
namespace Puv { class Input; }
namespace Puv { class Logger; }
struct BlockDefinition;
// clang-format on

namespace LegacyParseFunction {

// functions
// NOLINTBEGIN
MCNAPI ::BlockDefinition parseBlockDataVCurr(
    ::Puv::Input const&                      input,
    ::Puv::Logger&                           logger,
    ::BlockDefinitionGroup*                  rawGroup,
    ::Core::PathBuffer<::std::string> const* rawHeapPathBuffer,
    ::std::string                            resourcePackLocation,
    ::PackLoadContext*                       rawPackLoadContext
);
// NOLINTEND

} // namespace LegacyParseFunction
