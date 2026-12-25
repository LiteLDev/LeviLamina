#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#endif
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/resources/IStyleTextureInfoProvider.h"
#include "mc/resources/ResourcePackListener.h"
#include "mc/resources/interface/IDataDrivenUIRepository.h"

// auto generated forward declare list
// clang-format off
class IMinecraftEventing;
class LinkedAssetValidator;
class ResourceLoadManager;
class ResourcePackManager;
namespace Bedrock::PubSub { class Subscription; }
#if !defined(LL_PLAT_S)
namespace PuvLoadData { struct TelemetryEventData; }
#endif
namespace SharedTypes::Beta::DataDrivenUI::Styling { struct Style; }
namespace SharedTypes::v1_21_130::DataDrivenUI { struct ContainerFixedGridLayout; }
namespace SharedTypes::v1_21_130::DataDrivenUI { struct ContainerLayout; }
namespace SharedTypes::v1_21_130::DataDrivenUI { struct ContainerTextField; }
namespace SharedTypes::v1_21_130::DataDrivenUI { struct Context; }
namespace SharedTypes::v1_21_130::DataDrivenUI { struct ContextList; }
namespace SharedTypes::v1_21_130::DataDrivenUI { struct ExtensionPoint; }
namespace SharedTypes::v1_21_130::DataDrivenUI { struct FormButton; }
namespace SharedTypes::v1_21_130::DataDrivenUI { struct FormCloseButton; }
namespace SharedTypes::v1_21_130::DataDrivenUI { struct FormDivider; }
namespace SharedTypes::v1_21_130::DataDrivenUI { struct FormDropdown; }
namespace SharedTypes::v1_21_130::DataDrivenUI { struct FormHorizontalStack; }
namespace SharedTypes::v1_21_130::DataDrivenUI { struct FormImage; }
namespace SharedTypes::v1_21_130::DataDrivenUI { struct FormPanel; }
namespace SharedTypes::v1_21_130::DataDrivenUI { struct FormScrollView; }
namespace SharedTypes::v1_21_130::DataDrivenUI { struct FormSlider; }
namespace SharedTypes::v1_21_130::DataDrivenUI { struct FormSpacing; }
namespace SharedTypes::v1_21_130::DataDrivenUI { struct FormSwitch; }
namespace SharedTypes::v1_21_130::DataDrivenUI { struct FormText; }
namespace SharedTypes::v1_21_130::DataDrivenUI { struct FormTextField; }
namespace SharedTypes::v1_21_130::DataDrivenUI { struct Panel; }
namespace SharedTypes::v1_21_130::DataDrivenUI { struct PanelCloseButton; }
namespace SharedTypes::v1_21_130::DataDrivenUI { struct PanelDecoration; }
namespace SharedTypes::v1_21_130::DataDrivenUI { struct PanelSpacing; }
namespace SharedTypes::v1_21_130::DataDrivenUI { struct PanelText; }
namespace SharedTypes::v1_21_130::DataDrivenUI { struct ScrollableGridLayout; }
namespace SharedTypes::v1_21_130::DataDrivenUI { struct Visibility; }
namespace mce { class UUID; }
// clang-format on

class DataDrivenUIRepository : public ::IDataDrivenUIRepository, public ::ResourcePackListener {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                                         mUnk396a25;
    ::ll::UntypedStorage<8, 24>                                         mUnke5db57;
    ::ll::UntypedStorage<8, 8>                                          mUnk3e2bd4;
    ::ll::UntypedStorage<8, 8>                                          mUnk89604c;
    ::ll::UntypedStorage<8, 24>                                         mUnk4742af;
    ::ll::UntypedStorage<8, 8>                                          mUnk7f9b4e;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mUnk25e97d;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mUnkb250be;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mUnk81cf20;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mUnkebf21d;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mUnk164be7;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mUnkb24a4c;
    ::ll::UntypedStorage<8, 24>                                         mUnka3057c;
    ::ll::UntypedStorage<8, 24>                                         mUnk631acd;
    ::ll::UntypedStorage<8, 24>                                         mUnk617028;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)>                     mUnk9ce370;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~DataDrivenUIRepository() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~DataDrivenUIRepository() /*override*/;
#endif

    virtual void setStyleTextureInfoProvider(::IStyleTextureInfoProvider& styleTextureInfoProvider) /*override*/;

    virtual void onActiveResourcePacksChanged(::ResourcePackManager&) /*override*/;

    virtual void onJsonResourcesChanged(::ResourcePackManager& resourcePackManager) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void load(::ResourcePackManager const& resourcePackManager, bool betaApis) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void load(::ResourcePackManager const& resourcePackManager, bool const betaApis) /*override*/;
#endif

    virtual bool hasRootDefinition(::std::string const& identifier) const /*override*/;

    virtual ::std::vector<::std::variant<
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::ContainerFixedGridLayout>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::ContainerTextField>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::ExtensionPoint>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormButton>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormCloseButton>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormDivider>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormDropdown>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormImage>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormScrollView>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormSlider>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormSpacing>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormSwitch>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormText>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormTextField>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::PanelCloseButton>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::PanelDecoration>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::PanelSpacing>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::ContextList>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::ScrollableGridLayout>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::PanelText>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::Visibility>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormHorizontalStack>>> const&
    getComposition(::std::string const& identifier) const /*override*/;

    virtual ::mce::UUID const& getCompositionPackId(::std::string const& identifier) const /*override*/;

    virtual ::std::vector<::std::variant<
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::ContainerLayout>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::Context>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormPanel>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::Panel>>> const&
    getRoot(::std::string const& identifier) const /*override*/;

    virtual ::mce::UUID const& getRootPackId(::std::string const& identifier) const /*override*/;

    virtual void getStyles(::std::vector<::SharedTypes::Beta::DataDrivenUI::Styling::Style>& styles) const /*override*/;

    virtual ::std::vector<::std::variant<
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::ContainerFixedGridLayout>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::ContainerTextField>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::ExtensionPoint>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormButton>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormCloseButton>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormDivider>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormDropdown>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormImage>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormScrollView>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormSlider>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormSpacing>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormSwitch>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormText>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormTextField>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::PanelCloseButton>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::PanelDecoration>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::PanelSpacing>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::ContextList>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::ScrollableGridLayout>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::PanelText>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::Visibility>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormHorizontalStack>>>
    getExtensionPointContents(::std::string const& name) const /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    subscribeToOnCompositionsReloadedAsync(::std::function<void()>&& onCompositionsReloadedAsyncCallback) /*override*/;

    virtual ::std::optional<::IStyleTextureInfoProvider::Info> getStyleTextureInfo(::std::string_view texturePath) const
        /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI DataDrivenUIRepository(
        ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager> resourceLoadManager,
        ::ResourcePackManager&                               resourcePackManager,
        ::IMinecraftEventing&                                eventing,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator>   linkedAssetValidator
    );

    MCNAPI void _loadAllDataDrivenUIData(::ResourcePackManager const& resourcePackManager);
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool _parseAndLoadUICompositionData(
        char const*                        filenameStr,
        ::std::string const&               fileData,
        bool                               isBuiltinPack,
        ::PuvLoadData::TelemetryEventData& eventData,
        ::mce::UUID                        packId
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool _parseAndLoadUICompositionData(
        char const*                        filenameStr,
        ::std::string const&               fileData,
        bool const                         isBuiltinPack,
        ::PuvLoadData::TelemetryEventData& eventData,
        ::mce::UUID const                  packId
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool _parseAndLoadUIRootData(
        char const*                        filenameStr,
        ::std::string const&               fileData,
        bool                               isBuiltinPack,
        ::PuvLoadData::TelemetryEventData& eventData,
        ::mce::UUID                        packId
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool _parseAndLoadUIRootData(
        char const*                        filenameStr,
        ::std::string const&               fileData,
        bool const                         isBuiltinPack,
        ::PuvLoadData::TelemetryEventData& eventData,
        ::mce::UUID const                  packId
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool _parseAndLoadUIStyleData(
        char const*                        filenameStr,
        ::std::string const&               fileData,
        bool                               isBuiltinPack,
        ::PuvLoadData::TelemetryEventData& eventData,
        ::mce::UUID                        packId
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool _parseAndLoadUIStyleData(
        char const*                        filenameStr,
        ::std::string const&               fileData,
        bool const                         isBuiltinPack,
        ::PuvLoadData::TelemetryEventData& eventData,
        ::mce::UUID const                  packId
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    DataDrivenUIRepository(
        ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager> resourceLoadManager,
        ::ResourcePackManager&                               resourcePackManager,
        ::IMinecraftEventing&                                eventing,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator>   linkedAssetValidator
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataDrivenUIRepository& operator=(DataDrivenUIRepository const&);
    DataDrivenUIRepository();
    DataDrivenUIRepository(DataDrivenUIRepository const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager> resourceLoadManager,
        ::ResourcePackManager&                               resourcePackManager,
        ::IMinecraftEventing&                                eventing,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator>   linkedAssetValidator
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $setStyleTextureInfoProvider(::IStyleTextureInfoProvider& styleTextureInfoProvider);

    MCNAPI void $onActiveResourcePacksChanged(::ResourcePackManager&);

    MCNAPI void $onJsonResourcesChanged(::ResourcePackManager& resourcePackManager);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void $load(::ResourcePackManager const& resourcePackManager, bool betaApis);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $load(::ResourcePackManager const& resourcePackManager, bool const betaApis);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool $hasRootDefinition(::std::string const& identifier) const;

    MCNAPI ::std::vector<::std::variant<
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::ContainerFixedGridLayout>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::ContainerTextField>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::ExtensionPoint>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormButton>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormCloseButton>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormDivider>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormDropdown>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormImage>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormScrollView>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormSlider>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormSpacing>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormSwitch>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormText>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormTextField>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::PanelCloseButton>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::PanelDecoration>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::PanelSpacing>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::ContextList>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::ScrollableGridLayout>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::PanelText>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::Visibility>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormHorizontalStack>>> const&
    $getComposition(::std::string const& identifier) const;

    MCNAPI ::mce::UUID const& $getCompositionPackId(::std::string const& identifier) const;

    MCNAPI ::std::vector<::std::variant<
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::ContainerLayout>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::Context>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormPanel>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::Panel>>> const&
    $getRoot(::std::string const& identifier) const;

    MCNAPI ::mce::UUID const& $getRootPackId(::std::string const& identifier) const;

    MCNAPI void $getStyles(::std::vector<::SharedTypes::Beta::DataDrivenUI::Styling::Style>& styles) const;

    MCNAPI ::std::vector<::std::variant<
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::ContainerFixedGridLayout>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::ContainerTextField>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::ExtensionPoint>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormButton>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormCloseButton>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormDivider>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormDropdown>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormImage>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormScrollView>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormSlider>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormSpacing>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormSwitch>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormText>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormTextField>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::PanelCloseButton>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::PanelDecoration>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::PanelSpacing>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::ContextList>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::ScrollableGridLayout>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::PanelText>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::Visibility>,
        ::std::shared_ptr<::SharedTypes::v1_21_130::DataDrivenUI::FormHorizontalStack>>>
    $getExtensionPointContents(::std::string const& name) const;

    MCNAPI ::Bedrock::PubSub::Subscription
    $subscribeToOnCompositionsReloadedAsync(::std::function<void()>&& onCompositionsReloadedAsyncCallback);

    MCNAPI ::std::optional<::IStyleTextureInfoProvider::Info>
    $getStyleTextureInfo(::std::string_view texturePath) const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForResourcePackListener();
#endif
    // NOLINTEND
};
