#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class Level;
namespace Editor::Annotations { class AnnotationMetadata; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptAnnotationMetadata {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkdf4373;
    ::ll::UntypedStorage<8, 16> mUnk61e02a;
    ::ll::UntypedStorage<8, 8>  mUnk9d0350;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::string getDimension() const;

    MCNAPI ::std::string getId() const;

    MCNAPI ::std::string getName() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptAnnotationMetadata(
        ::WeakRef<::Editor::Annotations::AnnotationMetadata>,
        ::Scripting::WeakLifetimeScope const&,
        ::Level&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptAnnotationMetadata& operator=(ScriptAnnotationMetadata const&);
    ScriptAnnotationMetadata();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
