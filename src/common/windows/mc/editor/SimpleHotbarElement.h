#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/game_refs/EnableGetWeakRef.h"
#include "mc/editor/HotbarElementBase.h"
#include "mc/editor/IHotbarElementPayloadHandler.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class IHotbarCollection; }
namespace Editor { struct SerializableProbabilityHotbarElement; }
namespace Editor { struct SerializableSimpleHotbarElement; }
// clang-format on

namespace Editor {

class SimpleHotbarElement : public ::Editor::HotbarElementBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnkb8b927;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SimpleHotbarElement() /*override*/ = default;

    virtual ::Editor::HotbarElementBase::HotbarElementType getHotbarElementType() const /*override*/;

    virtual void removeDisallowedIds() /*override*/;

    virtual ::std::variant<::Editor::SerializableSimpleHotbarElement, ::Editor::SerializableProbabilityHotbarElement>
    baseSnapshotFrom() const /*override*/;

    virtual bool operator==(::Editor::HotbarElementBase const&) const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SimpleHotbarElement(::Bedrock::NotNullNonOwnerPtr<::Editor::IHotbarCollection>, ::HashedString const&, uint64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SimpleHotbarElement& operator=(SimpleHotbarElement const&);
    SimpleHotbarElement();
    SimpleHotbarElement(SimpleHotbarElement const&);
    // NOLINTEND
};

} // namespace Editor
