#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/game_refs/OwnerPtr.h"
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class IFeature;
class IWorldRegistriesProvider;
class LinkedAssetValidator;
class MinEngineVersion;
class ResourcePackManager;
namespace Json { class Value; }
#if defined(LL_PLAT_A)
namespace brstd { template <typename T0, typename T1> class function_ref; }
#endif
// clang-format on

class FeatureRegistry {
public:
    // FeatureRegistry inner types declare
    // clang-format off
    struct FeatureBinaryJsonFormat;
    // clang-format on

    // FeatureRegistry inner types define
    struct FeatureBinaryJsonFormat {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string featureName;
        ::std::string binaryJsonOutput;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI FeatureBinaryJsonFormat(::FeatureRegistry::FeatureBinaryJsonFormat const&);
#endif

        MCNAPI ~FeatureBinaryJsonFormat();

#if !defined(LL_PLAT_A)
        MCNAPI ::FeatureRegistry::FeatureBinaryJsonFormat& operator=(::FeatureRegistry::FeatureBinaryJsonFormat&&);
#endif

#if defined(LL_PLAT_A)
        MCNAPI bool operator==(::FeatureRegistry::FeatureBinaryJsonFormat const& rhs) const;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        FeatureBinaryJsonFormat& operator=(FeatureBinaryJsonFormat const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(::FeatureRegistry::FeatureBinaryJsonFormat const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NonOwnerPointer<::LinkedAssetValidator>        mValidator;
    ::std::vector<::std::unique_ptr<::IFeature>>              mFeatureRegistry;
    ::std::vector<::OwnerPtr<::IFeature>>                     mFeatureSlots;
    ::std::unordered_map<::HashedString, uint64>              mFeatureLookupMap;
    ::std::vector<::FeatureRegistry::FeatureBinaryJsonFormat> mFeatureSerializeData;
    bool                                                      mClientInitialized;
    ::std::vector<::std::string>                              mLargeFeaturePasses;
    ::std::vector<::std::string>                              mSmallFeaturePasses;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit FeatureRegistry(::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void _registerFeature(::std::string const& name, ::std::unique_ptr<::IFeature> featurePtr);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool _setupFeature(
        ::IWorldRegistriesProvider&  worldRegistries,
        bool                         isBasePack,
        ::ResourcePackManager const& rpm,
        ::std::string const&         featureName,
        ::Json::Value const&         jsonDefinition,
        ::MinEngineVersion const&    minEngineVersion,
        bool                         serializeFeatures
    );

#if !defined(LL_PLAT_S)
    MCNAPI bool _setupFeature(
        ::IWorldRegistriesProvider&  worldRegistries,
        bool                         isBasePack,
        ::ResourcePackManager const& rpm,
        ::std::string const&         featureName,
        ::std::string const&         jsonDefinition,
        ::MinEngineVersion const&    minEngineVersion,
        bool                         serializeFeatures
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void
    forEachFeature(::brstd::function_ref<void(::HashedString const&, ::WeakRef<::IFeature>)> callback) const;

    MCNAPI ::std::vector<::std::string> getLargeFeaturePasses() const;

    MCNAPI ::std::vector<::std::string> getSmallFeaturePasses() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isFeaturePassDefined(::std::string const& featurePass) const;

#if !defined(LL_PLAT_A)
    MCAPI void loadFromDefinitions(
        ::IWorldRegistriesProvider&  worldRegistries,
        ::ResourcePackManager const& rpm,
        bool                         clientSideGenEnabled
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void loadFromDefinitions(
        ::IWorldRegistriesProvider&  worldRegistries,
        ::ResourcePackManager const& rpm,
        bool const                   clientSideGenEnabled
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void loadFromJsonData(
        ::IWorldRegistriesProvider&                                      worldRegistries,
        ::ResourcePackManager const&                                     rpm,
        ::std::vector<::FeatureRegistry::FeatureBinaryJsonFormat> const& jsonData
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::WeakRef<::IFeature> lookupByName(::std::string const& name) const;

#if defined(LL_PLAT_A)
    MCNAPI ::WeakRef<::IFeature> lookupOrReserveFeature(::std::string const& featureName);
#endif

    MCNAPI ::WeakRef<::IFeature> reserveFeature(::std::string const& name);

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& reverseLookupString(::IFeature const& feature) const;
#endif

    MCNAPI void setLargeFeaturePasses(::std::vector<::std::string> largeFeaturePasses);

    MCNAPI void setSmallFeaturePasses(::std::vector<::std::string> smallFeaturePasses);

#if defined(LL_PLAT_A)
    MCNAPI ~FeatureRegistry();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FeatureRegistry();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::std::string _featureIdentifierFromInput(::std::string_view filePath, ::Json::Value const& jsonDefinition);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& AFTER_SKY_PASS();

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::string const& AFTER_SURFACE_PASS();

    MCNAPI static ::std::string const& AFTER_UNDERGROUND_PASS();

    MCNAPI static ::std::string const& BEFORE_SKY_PASS();

    MCNAPI static ::std::string const& BEFORE_SURFACE_PASS();

    MCNAPI static ::std::string const& BEFORE_UNDERGROUND_PASS();

    MCNAPI static ::std::string const& FINAL_PASS();

    MCNAPI static ::std::string const& FIRST_PASS();

    MCNAPI static ::std::string const& PREGENERATION_PASS();

    MCNAPI static ::std::string const& SKY_PASS();

    MCNAPI static ::std::string const& SURFACE_PASS();

    MCNAPI static ::std::string const& UNDERGROUND_PASS();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
