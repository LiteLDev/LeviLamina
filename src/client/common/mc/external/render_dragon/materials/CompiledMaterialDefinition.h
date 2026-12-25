#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/render_dragon/materials/CompiledPassVariants.h"

// auto generated forward declare list
// clang-format off
namespace dragon::materials::definition { struct CustomTypeDeclaration; }
namespace dragon::materials::definition { struct ExternalUniformDeclaration; }
namespace dragon::materials::definition { struct SamplerDefinition; }
namespace dragon::materials::definition { template <typename T0, typename T1> struct PropertyField; }
// clang-format on

namespace dragon::materials {

class CompiledMaterialDefinition {
public:
    // CompiledMaterialDefinition inner types declare
    // clang-format off
    struct Pass;
    class VariantSet;
    // clang-format on

    // CompiledMaterialDefinition inner types define
#if defined(LL_PLAT_C)
    using FlagDefinitions = ::std::unordered_map<::std::string, ::dragon::materials::CompiledPassVariants::FlagDomain>;
#endif

    using Property = ::std::variant<
        ::std::monostate,
        ::dragon::materials::definition::PropertyField<::glm::vec4, ::std::optional<::glm::vec4>>,
        ::dragon::materials::definition::PropertyField<::glm::mat3x3, ::std::optional<::glm::mat3x3>>,
        ::dragon::materials::definition::PropertyField<::glm::mat4x4, ::std::optional<::glm::mat4x4>>,
        ::dragon::materials::definition::PropertyField<
            ::dragon::materials::definition::ExternalUniformDeclaration,
            ::std::optional<::dragon::materials::definition::ExternalUniformDeclaration>>>;

    using ShaderCode = ::dragon::materials::CompiledPassVariants::ShaderCode;

    using Variant = ::dragon::materials::CompiledPassVariants::Variant;

    struct Pass {};

    class VariantSet {};

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::std::string, ::dragon::materials::CompiledMaterialDefinition::Pass> mPasses;
    ::std::string                                                                              mName;
    ::std::optional<::std::string>                                                             mParentName;
    uint64                                                                                     mAllocatedMemory;
    ::std::unordered_map<
        ::std::string,
        ::std::variant<
            ::std::monostate,
            ::dragon::materials::definition::PropertyField<::glm::vec4, ::std::optional<::glm::vec4>>,
            ::dragon::materials::definition::PropertyField<::glm::mat3x3, ::std::optional<::glm::mat3x3>>,
            ::dragon::materials::definition::PropertyField<::glm::mat4x4, ::std::optional<::glm::mat4x4>>,
            ::dragon::materials::definition::PropertyField<
                ::dragon::materials::definition::ExternalUniformDeclaration,
                ::std::optional<::dragon::materials::definition::ExternalUniformDeclaration>>>>
                                                                                                mProperties;
    ::std::unordered_map<::std::string, ::std::string>                                          mPropertyAliases;
    ::std::unordered_map<::std::string, ::dragon::materials::definition::SamplerDefinition>     mIndexedSamplers;
    ::std::unordered_map<::std::string, ::dragon::materials::definition::CustomTypeDeclaration> mCustomTypes;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI CompiledMaterialDefinition();
#endif

    MCNAPI ~CompiledMaterialDefinition();

#if defined(LL_PLAT_A)
    MCNAPI void trim();
#endif

    MCNAPI ::std::optional<::dragon::materials::CompiledMaterialDefinition::VariantSet> tryLocateVariants(
        ::std::string const&                                      passName,
        ::std::unordered_map<::std::string, ::std::string> const& flags
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    CompiledMaterialDefinition() = default;
#endif

    CompiledMaterialDefinition(::dragon::materials::CompiledMaterialDefinition const&) = default;

    CompiledMaterialDefinition(::dragon::materials::CompiledMaterialDefinition&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CompiledMaterialDefinition& operator=(CompiledMaterialDefinition const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace dragon::materials
