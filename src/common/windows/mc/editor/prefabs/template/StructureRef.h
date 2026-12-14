#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Prefabs::PrefabDBTemplateLoader::v1 {

struct StructureRef {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk6d8821;
    ::ll::UntypedStorage<8, 16> mUnk898c9b;
    ::ll::UntypedStorage<4, 12> mUnk4c1933;
    ::ll::UntypedStorage<1, 1>  mUnk76726a;
    ::ll::UntypedStorage<1, 1>  mUnk5724e2;
    ::ll::UntypedStorage<4, 12> mUnkad7b11;
    ::ll::UntypedStorage<4, 12> mUnk569199;
    ::ll::UntypedStorage<4, 12> mUnkc556d8;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructureRef& operator=(StructureRef const&);
    StructureRef();
    // NOLINTEND
};

} // namespace Editor::Prefabs::PrefabDBTemplateLoader::v1

namespace Editor::Prefabs::PrefabDBTemplateLoader::v1 {

// free functions
// NOLINTBEGIN
MCNAPI bool operator==(
    ::Editor::Prefabs::PrefabDBTemplateLoader::v1::StructureRef const&,
    ::Editor::Prefabs::PrefabDBTemplateLoader::v1::StructureRef const&
);
// NOLINTEND

} // namespace Editor::Prefabs::PrefabDBTemplateLoader::v1
