#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/sem_ver/SemVersion.h"
#include "mc/deps/core_graphics/VariationMap.h"
#include "mc/deps/core_graphics/enums/RenderState.h"
#if defined(LL_PLAT_A)
#include "mc/deps/core_graphics/enums/ShaderType.h"
#endif
#if !defined(LL_PLAT_S)
#include "mc/deps/core_graphics/helpers/InheritanceType.h"
#endif

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
#if !defined(LL_PLAT_S)
namespace cg { struct RenderFeaturesConfiguration; }
#endif
// clang-format on

namespace cg {

class RenderMaterialBase {
public:
    // RenderMaterialBase inner types define
#if !defined(LL_PLAT_A)
    using DefineSet = ::std::set<::std::string>;
#endif

    using MaterialVariationMap = ::std::map<::std::string, ::std::shared_ptr<::cg::RenderMaterialBase>>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::map<::std::string, ::std::shared_ptr<::cg::RenderMaterialBase>> mMaterialVariations;
    ::cg::VariationMap                                                     mVariationMap;
    ::std::string                                                          mFullMaterialName;
    ::std::string                                                          mVariantName;
    ::std::string                                                          mMaterialIdentifier;
    ::std::set<::std::string>                                              mDefines;
    ::mce::RenderState                                                     mStateMask;
    ::std::string                                                          mShaderHeader;
    ::Core::PathBuffer<::std::string>                                      mVertexShader;
    ::Core::PathBuffer<::std::string>                                      mFragmentShader;
    ::Core::PathBuffer<::std::string>                                      mGeometryShader;
    ::SemVersion                                                           mVersion;
    uchar                                                                  mRequiredTextures;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~RenderMaterialBase() = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~RenderMaterialBase();
#endif

    virtual void parseRuntimeStates(::Json::Value const& root) = 0;

    virtual void appendShaderPathForGfxAPI() = 0;

    virtual ::std::string buildHeader(::std::set<::std::string> const& defines);

    virtual void parseShader(::Json::Value const& root);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI RenderMaterialBase();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void addDefine(::std::string const& define);

    MCNAPI ::std::set<::std::string> const& getDefines() const;

    MCNAPI ::std::string const& getMaterialIdentifier() const;

    MCNAPI ::std::map<::std::string, ::std::shared_ptr<::cg::RenderMaterialBase>> const&
    getMaterialVariationMap() const;

    MCNAPI ::Core::PathBuffer<::std::string> const& getShaderProgramName(::mce::ShaderType shaderType) const;

    MCNAPI bool hasDefine(::std::string const& define) const;

    MCNAPI bool hasState(::mce::RenderState const state) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void modifyDefines(::cg::RenderFeaturesConfiguration const& features);

    MCNAPI void parseDefines(::Json::Value const& root);

    MCNAPI void parseMaterial(::Json::Value const& root);

    MCNAPI void parseStates(::Json::Value const& root);
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool parseVariantWithInheritance(
        ::Json::Value const&   root,
        ::std::string_view     key,
        ::mce::InheritanceType inheritanceType
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool parseVariantWithInheritance(
        ::Json::Value const&         root,
        ::std::string_view           key,
        ::mce::InheritanceType const inheritanceType
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void parseVersion(::Json::Value const& root);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void removeDefine(::std::string const& define);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    RenderMaterialBase() = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void warnOnDeprecatedSchemaKeyword(::Json::Value const& root, ::std::string_view key);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::std::string $buildHeader(::std::set<::std::string> const& defines);

    MCNAPI void $parseShader(::Json::Value const& root);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace cg
