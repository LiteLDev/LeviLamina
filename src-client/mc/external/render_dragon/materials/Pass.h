#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/external/render_dragon/materials/CompiledMaterialDefinition.h"
#include "mc/external/render_dragon/materials/CompiledPassVariants.h"
#include "mc/external/render_dragon/materials/PassProgramHandle.h"
#include "mc/external/render_dragon/materials/definition/StageInputMap.h"

// auto generated forward declare list
// clang-format off
namespace dragon::materials { class PassProgram; }
// clang-format on

namespace dragon::materials {

class Pass {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::TypedStorage<4, 4, uint const>                                                          mMaterialId;
    ::ll::TypedStorage<8, 48, ::HashedString const>                                               mName;
    ::ll::TypedStorage<8, 112, ::dragon::materials::CompiledMaterialDefinition::VariantSet const> mVariantSet;
    ::ll::TypedStorage<8, 64, ::dragon::materials::definition::StageInputMap>          mCombinedVertexInputDesc;
    ::ll::TypedStorage<8, 24, ::std::optional<::dragon::materials::PassProgramHandle>> mDefaultProgram;
    ::ll::TypedStorage<
        8,
        64,
        ::std::
            unordered_map<::dragon::materials::CompiledPassVariants::Variant const*, ::dragon::materials::PassProgram>>
        mPrograms;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::optional<::dragon::materials::PassProgramHandle> const
    tryResolveProgram(::std::unordered_map<::std::string, ::std::string> const& flags) const;
    // NOLINTEND
};

} // namespace dragon::materials
