#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class HashedString;
// clang-format on

namespace Editor::ReplicatedSequentialContainerUtil {

struct SerializableIndexedHash {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnkdd10b7;
    ::ll::UntypedStorage<8, 48> mUnk8d1383;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SerializableIndexedHash() = default;

    SerializableIndexedHash(int, ::HashedString const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SerializableIndexedHash& operator=(SerializableIndexedHash const&);
    // NOLINTEND
};

} // namespace Editor::ReplicatedSequentialContainerUtil
