#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/OwnerPtr.h"

// auto generated forward declare list
// clang-format off
class ChunkKey;
namespace Editor::Annotations { class AnnotationInstance; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Services {

class AnnotationInstanceStore {
public:
    // AnnotationInstanceStore inner types declare
    // clang-format off
    struct InstanceIndexEntry;
    struct InstanceList;
    // clang-format on

    // AnnotationInstanceStore inner types define
    struct InstanceIndexEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 12> mUnkdb5e08;
        ::ll::UntypedStorage<8, 16> mUnk4030a1;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        InstanceIndexEntry& operator=(InstanceIndexEntry const&);
        InstanceIndexEntry();
        // NOLINTEND
    };

    struct InstanceList {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24> mUnk2435fa;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        InstanceList& operator=(InstanceList const&);
        InstanceList();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64> mUnkfe5de1;
    ::ll::UntypedStorage<8, 64> mUnk544808;
    ::ll::UntypedStorage<8, 64> mUnkc0a663;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~AnnotationInstanceStore();

    MCNAPI void addInstance(
        ::ChunkKey const&                                     chunkKey,
        ::OwnerPtr<::Editor::Annotations::AnnotationInstance> instance,
        bool                                                  chunkLoaded
    );

    MCNAPI bool isChunkLoaded(::ChunkKey const& chunkKey) const;

    MCNAPI bool moveInstance(::mce::UUID const& id, ::ChunkKey const& chunkKey, bool chunkLoaded);

    MCNAPI bool removeInstance(::mce::UUID const& id);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AnnotationInstanceStore& operator=(AnnotationInstanceStore const&);
    AnnotationInstanceStore();
    AnnotationInstanceStore(AnnotationInstanceStore const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Services
