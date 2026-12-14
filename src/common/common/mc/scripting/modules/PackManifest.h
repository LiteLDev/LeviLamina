#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/PackCategory.h"
#include "mc/deps/core/resource/ContentIdentity.h"
#include "mc/deps/core/resource/PackIdVersion.h"
#include "mc/deps/core/resource/PackOrigin.h"
#include "mc/deps/core/resource/PackType.h"
#if defined(LL_PLAT_A)
#include "mc/deps/core/resource/ResourceFileSystem.h"
#endif
#include "mc/deps/core/resource/ResourceLocation.h"
#include "mc/deps/core/resource/ResourceMetadata.h"
#include "mc/deps/core/sem_ver/SemVersion.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/resources/ManifestOrigin.h"
#include "mc/resources/ManifestType.h"
#include "mc/resources/MinEngineVersion.h"
#include "mc/resources/PackCapabilityTrustLevel.h"
#include "mc/resources/PackManifestFormat.h"
#include "mc/resources/PackScope.h"
#include "mc/resources/TemplateLockState.h"
#include "mc/util/BaseGameVersion.h"

// auto generated forward declare list
// clang-format off
class I18n;
class ResourceInformation;
#if !defined(LL_PLAT_S)
namespace Core { template <typename T0> class PathBuffer; }
#endif
namespace Json { class Value; }
namespace SharedTypes::v3_0_0::PackManifestDefinition { struct DropdownSetting; }
namespace SharedTypes::v3_0_0::PackManifestDefinition { struct LabelSetting; }
namespace SharedTypes::v3_0_0::PackManifestDefinition { struct MultiSelectSetting; }
namespace SharedTypes::v3_0_0::PackManifestDefinition { struct NativeModuleDependency; }
namespace SharedTypes::v3_0_0::PackManifestDefinition { struct SliderSetting; }
namespace SharedTypes::v3_0_0::PackManifestDefinition { struct ToggleSetting; }
struct LegacyPackIdVersion;
// clang-format on

class PackManifest : public ::Bedrock::EnableNonOwnerReferences {
public:
    // PackManifest inner types define
    enum class PackRedownloadableState : int {
        Redownloadable    = 0,
        NotRedownloadable = 1,
        Unknown           = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ManifestType                                                                       mManifestType;
    ::ManifestOrigin                                                                     mManifestOrigin;
    ::ResourceLocation                                                                   mLocation;
    ::ResourceLocation                                                                   mPackIconLocation;
    ::ContentIdentity                                                                    mContentIdentity;
    ::ContentIdentity                                                                    mSourceIdentity;
    ::PackCategory                                                                       mPackCategory;
    ::PackOrigin                                                                         mPackOrigin;
    bool                                                                                 mIsTitleLocked;
    bool                                                                                 mExpired;
    uint64                                                                               mSize;
    ::std::string                                                                        mLastModifiedDate;
    ::std::vector<::std::string>                                                         mLanguageCodesForPackKeywords;
    bool                                                                                 mFailsGameVersionMatch;
    ::PackManifestFormat                                                                 mFormatVersion;
    ::PackManifestFormat                                                                 mOriginalFormatVersion;
    ::std::string                                                                        mName;
    ::std::string                                                                        mDescription;
    ::PackIdVersion                                                                      mIdentity;
    ::PackScope                                                                          mPackScope;
    ::PackType                                                                           mPackType;
    ::BaseGameVersion                                                                    mRequiredBaseGameVersion;
    ::MinEngineVersion                                                                   mMinEngineVersion;
    ::TemplateLockState                                                                  mTemplateOptionLockState;
    ::PackManifest::PackRedownloadableState                                              mPackReDownloadableState;
    ::PackCapabilityTrustLevel                                                           mMaximumAllowedTrustLevel;
    bool                                                                                 mIsHidden;
    bool                                                                                 mIsPlatformLocked;
    bool                                                                                 mIsRandomSeedAllowed;
    bool                                                                                 mHasClientScript;
    bool                                                                                 mHasAppScript;
    bool                                                                                 mHasEducationMetadata;
    bool                                                                                 mHasPlugins;
    bool                                                                                 mHasValidUUID;
    ::std::vector<::ResourceInformation>                                                 mModules;
    ::std::vector<::LegacyPackIdVersion>                                                 mLegacyModuleDependencies;
    ::std::vector<::PackIdVersion>                                                       mPackDependencies;
    ::std::vector<::SharedTypes::v3_0_0::PackManifestDefinition::NativeModuleDependency> mNativeModuleDependencies;
    ::std::optional<::std::vector<::std::variant<
        ::SharedTypes::v3_0_0::PackManifestDefinition::LabelSetting,
        ::SharedTypes::v3_0_0::PackManifestDefinition::SliderSetting,
        ::SharedTypes::v3_0_0::PackManifestDefinition::ToggleSetting,
        ::SharedTypes::v3_0_0::PackManifestDefinition::DropdownSetting,
        ::SharedTypes::v3_0_0::PackManifestDefinition::MultiSelectSetting>>>
                                                                    mPackSettingsDef;
    ::std::unordered_map<::std::string, ::PackCapabilityTrustLevel> mCapabilities;
    ::ResourceMetadata                                              mMetadata;
    ::SemVersion                                                    mOptimizationVersion;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PackManifest() /*override*/;

    virtual ::std::unique_ptr<::PackManifest> clone() const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PackManifest(::PackManifest const&);

    MCNAPI explicit PackManifest(::ManifestType type);

    MCNAPI void _serializeDependencies(::Json::Value& destination) const;

    MCNAPI void _serializeHeader(::Json::Value& destination) const;

    MCNAPI void _serializeLegacyModuleDependencies(::Json::Value& destination) const;

    MCNAPI void _serializeMeta(::Json::Value& destination) const;

    MCNAPI void _serializeModules(::Json::Value& destination) const;

#if defined(LL_PLAT_A)
    MCNAPI void addModule(::ResourceInformation const& resourceInfo);

    MCNAPI void
    addNativeModuleDependency(::SharedTypes::v3_0_0::PackManifestDefinition::NativeModuleDependency const& moduleId);

    MCNAPI bool canBeRedownloaded() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::Core::PathBuffer<::std::string> generateBaseIconPath() const;

    MCNAPI ::Core::PathBuffer<::std::string> generateIconPath() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ContentIdentity const& getContentIdentity() const;

    MCNAPI ::std::vector<::PackIdVersion> const& getDependentPackIdentities() const;
#endif

    MCNAPI ::std::string getDescription(::I18n& loc) const;

#if defined(LL_PLAT_A)
    MCNAPI ::ResourceFileSystem getFileSystemFromOrigin() const;

    MCNAPI ::PackManifestFormat getFormatVersion() const;

    MCNAPI ::PackIdVersion const& getIdentity() const;

    MCNAPI ::std::vector<::std::string> const& getLanguageCodesForPackKeywords() const;

    MCNAPI ::std::string const& getLastModifiedDate() const;

    MCNAPI ::std::vector<::LegacyPackIdVersion> const& getLegacyModuleDependencies() const;

    MCAPI ::ResourceLocation const& getLocation() const;

    MCNAPI ::ManifestOrigin getManifestOrigin() const;

    MCNAPI ::ManifestType getManifestType() const;

    MCNAPI ::ResourceMetadata const& getMetaData() const;

    MCNAPI ::MinEngineVersion const& getMinEngineVersion() const;

    MCNAPI ::std::vector<::ResourceInformation> const& getModules() const;
#endif

    MCNAPI ::std::string getName(::I18n& loc) const;

    MCNAPI ::std::string getNameForTelemetry(::I18n& loc) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getNameRaw() const;
#endif

    MCNAPI ::std::string getNameWithVersionForTelemetry(::I18n& loc) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::SharedTypes::v3_0_0::PackManifestDefinition::NativeModuleDependency> const&
    getNativeModuleDependencies() const;

    MCNAPI ::SemVersion const& getOptimizationVersion() const;

    MCNAPI ::TemplateLockState getOptionLockedState() const;

    MCNAPI ::PackManifestFormat getOriginalFormatVersion() const;

    MCNAPI ::PackCategory getPackCategory() const;

    MCNAPI ::std::unordered_map<::std::string, ::std::string> getPackNameLocalization(::I18n& loc) const;

    MCNAPI ::PackOrigin getPackOrigin() const;

    MCNAPI ::PackScope getPackScope() const;

    MCNAPI ::std::optional<::std::vector<::std::variant<
        ::SharedTypes::v3_0_0::PackManifestDefinition::LabelSetting,
        ::SharedTypes::v3_0_0::PackManifestDefinition::SliderSetting,
        ::SharedTypes::v3_0_0::PackManifestDefinition::ToggleSetting,
        ::SharedTypes::v3_0_0::PackManifestDefinition::DropdownSetting,
        ::SharedTypes::v3_0_0::PackManifestDefinition::MultiSelectSetting>>> const&
    getPackSettingsDef() const;

    MCNAPI uint64 getPackSize() const;

    MCNAPI ::PackType getPackType() const;

    MCNAPI ::BaseGameVersion const& getRequiredBaseGameVersion() const;

    MCNAPI ::ContentIdentity const& getSourceIdentity() const;

    MCNAPI ::std::vector<::std::string> getTrustedCapabilities() const;

    MCNAPI ::Core::PathBuffer<::std::string> getZipFolderPath() const;

    MCNAPI bool hasClientScript() const;

    MCNAPI bool hasLegacyModuleDependencies() const;

    MCNAPI bool hasModule(::PackIdVersion const& moduleIdentity) const;
#endif

    MCNAPI bool hasPackCapability(::std::string_view capability) const;

#if defined(LL_PLAT_A)
    MCNAPI bool hasPlugins() const;

    MCNAPI bool hasValidUUID() const;

    MCNAPI bool isAddon() const;

    MCNAPI bool isBasePackCategory() const;

    MCNAPI bool isHidden() const;

    MCNAPI bool isPlatformLocked() const;

    MCNAPI bool isPremium() const;

    MCNAPI bool isRandomSeedAllowed() const;

    MCNAPI bool isRestrictedPack() const;

    MCNAPI bool isTitleLocked() const;

    MCNAPI bool isUsingPackNameKeyword(::I18n& loc) const;

    MCNAPI bool isValid() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::PackManifest& operator=(::PackManifest&&);
#endif

    MCNAPI void serialize(::PackManifestFormat formatVersion, ::Json::Value& destination) const;

#if defined(LL_PLAT_A)
    MCNAPI void setCanBeRedownloaded(bool reDownloadable);

    MCNAPI void setContentIdentity(::ContentIdentity const& contentIdentity);

    MCNAPI void setDescription(::std::string const& description);

    MCNAPI void setExpired(bool expired);

    MCNAPI void setHidden(bool isHidden);

    MCNAPI void setIdentity(::PackIdVersion const& identity);
#endif

    MCNAPI void setLastModifiedDate(int64 lastModifiedDate);

    MCNAPI void setLocalizedNameKeywords(
        ::std::unordered_map<::std::string, ::std::string> const& localizationNameMap,
        ::I18n&                                                   loc
    );

#if defined(LL_PLAT_A)
    MCNAPI void setManifestOrigin(::ManifestOrigin const& origin);

    MCNAPI void setName(::std::string const& name);

    MCNAPI void setOptionLockedState(::TemplateLockState isWorldTemplateOptionLocked);

    MCNAPI void setPackCategory(::PackCategory packCategory);

    MCNAPI void setPackIconLocation(::ResourceLocation const& location);

    MCNAPI void setPackOrigin(::PackOrigin packOrigin);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void setPackSettingsDef(
        ::std::vector<::std::variant<
            ::SharedTypes::v3_0_0::PackManifestDefinition::LabelSetting,
            ::SharedTypes::v3_0_0::PackManifestDefinition::SliderSetting,
            ::SharedTypes::v3_0_0::PackManifestDefinition::ToggleSetting,
            ::SharedTypes::v3_0_0::PackManifestDefinition::DropdownSetting,
            ::SharedTypes::v3_0_0::PackManifestDefinition::MultiSelectSetting>> packSettingsDef
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setPackType(::PackType packType);

    MCNAPI void setRequiredBaseGameVersion(::BaseGameVersion const& baseGameVersion);

    MCNAPI void setSourceIdentity(::ContentIdentity const& contentIdentity);

    MCNAPI bool supportsLocalizedSubpackNames() const;

    MCNAPI void _serializeVersion(::Json::Value& destination, ::SemVersion const& version) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ::PackManifest& operator=(::PackManifest&&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackManifest& operator=(PackManifest const&);
    PackManifest();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void _serializeVersion(::Json::Value& destination, ::SemVersion const& version);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& MarioPackId();

    MCNAPI static ::std::string const& MarioPackSkinsId();

    MCNAPI static ::std::string const& MarioPackWorldId();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::PackManifest const&);

    MCNAPI void* $constructor(::ManifestType type);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::unique_ptr<::PackManifest> $clone() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
