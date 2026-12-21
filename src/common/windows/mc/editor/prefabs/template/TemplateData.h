#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class SemVersionConstant;
// clang-format on

namespace Editor::Prefabs::PrefabDBTemplateLoader::v1 {

struct TemplateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk6634fe;
    ::ll::UntypedStorage<8, 32> mUnk87b151;
    ::ll::UntypedStorage<8, 32> mUnkaccf97;
    ::ll::UntypedStorage<8, 32> mUnkd5bff2;
    ::ll::UntypedStorage<8, 32> mUnk155a0c;
    ::ll::UntypedStorage<8, 24> mUnk5c1189;
    ::ll::UntypedStorage<8, 24> mUnk44b157;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TemplateData(::Editor::Prefabs::PrefabDBTemplateLoader::v1::TemplateData const&);

    MCNAPI ~TemplateData();

    MCNAPI ::Editor::Prefabs::PrefabDBTemplateLoader::v1::TemplateData&
    operator=(::Editor::Prefabs::PrefabDBTemplateLoader::v1::TemplateData const&);

    MCNAPI ::Editor::Prefabs::PrefabDBTemplateLoader::v1::TemplateData&
    operator=(::Editor::Prefabs::PrefabDBTemplateLoader::v1::TemplateData&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TemplateData();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& VERSION();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::Prefabs::PrefabDBTemplateLoader::v1::TemplateData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Prefabs::PrefabDBTemplateLoader::v1
