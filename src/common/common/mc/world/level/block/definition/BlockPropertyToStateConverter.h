#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class SemVersionConstant;
namespace Json { class Value; }
// clang-format on

namespace BlockPropertyToStateConverter {

// functions
// NOLINTBEGIN
MCNAPI void _addJSONObject(::Json::Value& obj, ::std::string const& newMember);

MCNAPI void _convertPropertyToStateInBoneVisibility(::Json::Value& obj);

MCNAPI void _convertPropertyToStateInEventSequence(::Json::Value& obj);

MCNAPI void _convertPropertyToStateInObjectContainsSetBlockStateObject(::Json::Value& obj);

MCNAPI void _copyMembers(::Json::Value& from, ::Json::Value& to);
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::SemVersionConstant const& BLOCK_PROPERTY_RENAMED_TO_STATE_1_20_20();
// NOLINTEND

} // namespace BlockPropertyToStateConverter
