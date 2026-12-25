#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::ReplicatedAssociativeContainerUtil { struct SerializableKeyList; }
// clang-format on

namespace Editor::ReplicatedAssociativeContainerUtil {

struct SerializableKeyListContainer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnka99438;
    ::ll::UntypedStorage<8, 24> mUnke883f0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SerializableKeyListContainer() = default;

    SerializableKeyListContainer(
        ::std::string const&,
        ::std::vector<::Editor::ReplicatedAssociativeContainerUtil::SerializableKeyList> const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SerializableKeyListContainer& operator=(SerializableKeyListContainer const&);
    // NOLINTEND
};

} // namespace Editor::ReplicatedAssociativeContainerUtil
