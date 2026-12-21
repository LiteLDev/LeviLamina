#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/render_dragon/materials/MaterialUniformAlias.h"
#include "mc/external/render_dragon/materials/MaterialUniformName.h"
#include "mc/platform/brstd/flat_map.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace dragon { class ResolvedTextureResource; }
namespace dragon::materials { class CompiledMaterialDefinition; }
namespace dragon::materials { class Pass; }
namespace dragon::materials { struct MaterialUniformMap; }
namespace dragon::materials { struct SamplerSlot; }
namespace dragon::materials::definition { struct ExternalUniformDeclaration; }
namespace dragon::materials::definition { struct SamplerDefinition; }
namespace dragon::materials::definition { template <typename T0, typename T1> struct PropertyField; }
namespace dragon::platform { struct GraphicsPlatform; }
namespace mce { template <typename T0> class ServerResourcePointer; }
// clang-format on

namespace dragon::materials {

class Material {
public:
    // Material inner types define
#if defined(LL_PLAT_C)
    using SamplerSlots = ::std::vector<::std::optional<::dragon::materials::SamplerSlot>>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::pair<
        ::dragon::materials::MaterialUniformName,
        ::mce::ServerResourcePointer<::dragon::ResolvedTextureResource>>>
                                                                             mCSSTextures;
    uint const                                                               mId;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(216, 264)>                         mPlatform;
    ::std::string                                                            mName;
    ::std::optional<::std::string>                                           mParentName;
    ::std::unique_ptr<::dragon::materials::MaterialUniformMap>               mDefaultUniforms;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(320, 192)>                         mDefaultUniformsData;
    ::ll::UntypedStorage<8, 24>                                              mUniformHandles;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 64)>                           mCombinedVertexInputDesc;
    ::std::vector<::std::string>                                             mPassNames;
    ::std::unordered_map<::std::string, ::std::string> const                 mGlobalFlags;
    ::std::shared_ptr<::dragon::materials::CompiledMaterialDefinition const> mSharedMaterialDefinition;
    ::brstd::flat_map<
        ::HashedString,
        ::std::shared_ptr<::dragon::materials::Pass>,
        ::std::less<::HashedString>,
        ::std::vector<::HashedString>,
        ::std::vector<::std::shared_ptr<::dragon::materials::Pass>>>
        mPasses;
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
    ::std::unordered_map<::dragon::materials::MaterialUniformName, ::dragon::materials::MaterialUniformAlias>
        mPropertyNameToAlias;
    ::std::unordered_map<
        ::dragon::materials::MaterialUniformAlias,
        ::std::vector<::dragon::materials::MaterialUniformName>>
                                                                                            mPropertyAliasToName;
    ::std::unordered_map<::std::string, ::dragon::materials::definition::SamplerDefinition> mIndexedSamplers;
    ::std::array<::std::vector<::std::optional<::dragon::materials::SamplerSlot>>, 3>       mSamplerSlots;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCAPI Material(
        ::dragon::materials::CompiledMaterialDefinition const&    materialDefinition,
        ::std::unordered_map<::std::string, ::std::string> const& globalFlags,
        ::std::optional<::dragon::platform::GraphicsPlatform>     platform
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI Material(
        ::dragon::materials::CompiledMaterialDefinition const&      materialDefinition,
        ::std::unordered_map<::std::string, ::std::string> const&   globalFlags,
        ::std::optional<::dragon::platform::GraphicsPlatform> const platform
    );
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~Material();

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void _loadMaterial(::dragon::materials::CompiledMaterialDefinition const& materialDefinition);

#if defined(LL_PLAT_A)
    MCNAPI ::dragon::materials::Pass const* tryGetPass(::HashedString const& name) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    Material(
        ::std::istream&,
        ::std::unordered_map<::std::string, ::std::string> const&,
        ::std::optional<::dragon::platform::GraphicsPlatform>
    );
#endif

#if defined(LL_PLAT_A)
    Material(
        ::std::istream&,
        ::std::unordered_map<::std::string, ::std::string> const&,
        ::std::optional<::dragon::platform::GraphicsPlatform> const
    );
#endif

#if defined(LL_PLAT_C)
    Material(
        ::std::shared_ptr<::dragon::materials::CompiledMaterialDefinition const>,
        ::std::unordered_map<::std::string, ::std::string> const&,
        ::std::optional<::dragon::platform::GraphicsPlatform>
    );
#endif

#if defined(LL_PLAT_A)
    Material(
        ::std::shared_ptr<::dragon::materials::CompiledMaterialDefinition const> const,
        ::std::unordered_map<::std::string, ::std::string> const&,
        ::std::optional<::dragon::platform::GraphicsPlatform> const
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Material();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::atomic<uint>& sNextId();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCAPI void* $constructor(
        ::dragon::materials::CompiledMaterialDefinition const&    materialDefinition,
        ::std::unordered_map<::std::string, ::std::string> const& globalFlags,
        ::std::optional<::dragon::platform::GraphicsPlatform>     platform
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::dragon::materials::CompiledMaterialDefinition const&      materialDefinition,
        ::std::unordered_map<::std::string, ::std::string> const&   globalFlags,
        ::std::optional<::dragon::platform::GraphicsPlatform> const platform
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};

} // namespace dragon::materials
