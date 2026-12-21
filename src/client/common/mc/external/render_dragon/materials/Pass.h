#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/external/render_dragon/materials/CompiledMaterialDefinition.h"
#include "mc/external/render_dragon/materials/CompiledPassVariants.h"
#include "mc/external/render_dragon/materials/definition/ShaderCodePlatform.h"

// auto generated forward declare list
// clang-format off
namespace dragon::materials { class PassProgram; }
namespace dragon::materials { struct PassProgramHandle; }
// clang-format on

namespace dragon::materials {

class Pass {
public:
    // member variables
    // NOLINTBEGIN
    uint const                                      mMaterialId;
    ::HashedString const                            mName;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(88, 112)> mVariantSet;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 64)>  mCombinedVertexInputDesc;
    ::ll::UntypedStorage<8, 24>                     mDefaultProgram;
    ::std::unordered_map<::dragon::materials::CompiledPassVariants::Variant const*, ::dragon::materials::PassProgram>
        mPrograms;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::dragon::materials::PassProgramHandle> const tryResolveProgram() const;
#endif

    MCNAPI ::std::optional<::dragon::materials::PassProgramHandle> const
    tryResolveProgram(::std::unordered_map<::std::string, ::std::string> const& flags) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Pass(::dragon::materials::Pass const&) = default;

    Pass(::dragon::materials::Pass&&) = default;

#if defined(LL_PLAT_C)
    Pass(
        uint,
        ::dragon::materials::ShaderCodePlatform,
        ::std::string const&,
        ::dragon::materials::CompiledMaterialDefinition::VariantSet const&
    );
#endif

#if defined(LL_PLAT_A)
    Pass(
        uint const,
        ::dragon::materials::ShaderCodePlatform const,
        ::std::string const&,
        ::dragon::materials::CompiledMaterialDefinition::VariantSet const&
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Pass& operator=(Pass const&);
    Pass();
    // NOLINTEND
};

} // namespace dragon::materials
