#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::ReplicatedAssociativeContainerUtil {

struct SerializableKeyList {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk1d5632;
    ::ll::UntypedStorage<8, 32> mUnk9770a7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SerializableKeyList(::Editor::ReplicatedAssociativeContainerUtil::SerializableKeyList const&);

    MCNAPI ::Editor::ReplicatedAssociativeContainerUtil::SerializableKeyList&
    operator=(::Editor::ReplicatedAssociativeContainerUtil::SerializableKeyList&&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SerializableKeyList() = default;

    SerializableKeyList(::std::string_view, ::std::string_view);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SerializableKeyList& operator=(SerializableKeyList const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ReplicatedAssociativeContainerUtil::SerializableKeyList const&);
    // NOLINTEND
};

} // namespace Editor::ReplicatedAssociativeContainerUtil
