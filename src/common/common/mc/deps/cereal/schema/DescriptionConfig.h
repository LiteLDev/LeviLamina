#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/ContextArea.h"
#include "mc/deps/cereal/schema/DescriptionExtra.h"
#include "mc/deps/cereal/schema/SerializationTraits.h"

namespace cereal {

struct DescriptionConfig {
public:
    // DescriptionConfig inner types define
    using Extra = ::cereal::internal::DescriptionExtra;

public:
    // member variables
    // NOLINTBEGIN
    ::cereal::ContextArea                mContextArea;
    ::cereal::SerializationTraits        mSerializationTraits;
    ::std::optional<uint>                mScope;
    ::cereal::internal::DescriptionExtra mExtraInfo;
    bool                                 mIgnoreDeprecatedMembers;
    bool                                 mIsTopLevel;
    // NOLINTEND
};

} // namespace cereal
