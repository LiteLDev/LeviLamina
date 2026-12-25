#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Level;
struct LevelTagIDType;
struct LevelTagSetIDType;
template <typename T0, typename T1> class TagRegistry;
template <typename T0> struct IDType;
// clang-format on

namespace TagSystem::Detail {

// functions
// NOLINTBEGIN
MCNAPI void _decrementTagCache(::std::string const& tag, ::Level& level);

MCNAPI ::TagRegistry<::IDType<::LevelTagIDType>, ::IDType<::LevelTagSetIDType>>& _getLevelTagRegistry(::Level& level);

MCNAPI void _incrementTagCache(::std::string const& tag, ::Level& level);
// NOLINTEND

} // namespace TagSystem::Detail
