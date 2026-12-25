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
namespace Core { template <typename T0> struct SimpleWeightedEntry; }
namespace Editor { class IHotbarCollection; }
namespace Editor { struct SerializableProbabilityHotbarElement; }
namespace Editor { struct SerializableSimpleHotbarElement; }
// clang-format on

namespace Editor {

class ProbabilityHotbarElement : public ::Editor::HotbarElementBase {
public:
    // ProbabilityHotbarElement inner types define
    using ObjectIdWeightedList = ::std::vector<::Core::SimpleWeightedEntry<::HashedString>>;

    using WeightedDataId = ::Core::SimpleWeightedEntry<::HashedString>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk383f5f;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ProbabilityHotbarElement() /*override*/ = default;

    virtual ::Editor::HotbarElementBase::HotbarElementType getHotbarElementType() const /*override*/;

    virtual void removeDisallowedIds() /*override*/;

    virtual ::std::variant<::Editor::SerializableSimpleHotbarElement, ::Editor::SerializableProbabilityHotbarElement>
    baseSnapshotFrom() const /*override*/;

    virtual bool operator==(::Editor::HotbarElementBase const&) const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ProbabilityHotbarElement(::Bedrock::NotNullNonOwnerPtr<::Editor::IHotbarCollection>, ::HashedString const&, uint64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ProbabilityHotbarElement& operator=(ProbabilityHotbarElement const&);
    ProbabilityHotbarElement();
    ProbabilityHotbarElement(ProbabilityHotbarElement const&);
    // NOLINTEND
};

} // namespace Editor
