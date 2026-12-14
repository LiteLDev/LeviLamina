#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/EnableGetWeakRef.h"
#include "mc/deps/game_refs/WeakRef.h"
#if defined(LL_PLAT_C)
#include "mc/editor/AnnotationType.h"
#endif

// auto generated forward declare list
// clang-format off
class BedrockLoadContext;
namespace Editor::Annotations { class AnnotationInstanceHandler; }
namespace Editor::Annotations { class AnnotationMetadata; }
namespace cereal { class BasicLoader; }
namespace cereal { struct SchemaReader; }
namespace cereal { struct SchemaWriter; }
// clang-format on

namespace Editor::Annotations {

class AnnotationInstance : public ::EnableGetWeakRef<::Editor::Annotations::AnnotationInstance> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd0bb89;
    ::ll::UntypedStorage<1, 1>  mUnk2059d3;
    ::ll::UntypedStorage<8, 8>  mUnk952c24;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AnnotationInstance();

    virtual bool serializeData(::cereal::SchemaWriter& writer) const;

    virtual bool
    deserializeData(::cereal::BasicLoader& loader, ::cereal::SchemaReader& reader, ::BedrockLoadContext const& context);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ::Editor::Annotations::AnnotationType getType() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AnnotationInstance(
        ::WeakRef<::Editor::Annotations::AnnotationMetadata>,
        ::Editor::Annotations::AnnotationInstanceHandler*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AnnotationInstance& operator=(AnnotationInstance const&);
    AnnotationInstance();
    AnnotationInstance(AnnotationInstance const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $serializeData(::cereal::SchemaWriter& writer) const;

    MCNAPI bool $deserializeData(
        ::cereal::BasicLoader&      loader,
        ::cereal::SchemaReader&     reader,
        ::BedrockLoadContext const& context
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Annotations
