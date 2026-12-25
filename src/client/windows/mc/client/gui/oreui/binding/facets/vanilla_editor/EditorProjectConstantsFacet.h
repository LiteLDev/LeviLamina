#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/deps/core/math/Color.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
namespace Editor { struct BlockColorSnapshot; }
// clang-format on

namespace OreUI {

class EditorProjectConstantsFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::EditorProjectConstantsFacet> {
public:
    // EditorProjectConstantsFacet inner types declare
    // clang-format off
    struct BlockInfo;
    struct EntityInfo;
    // clang-format on

    // EditorProjectConstantsFacet inner types define
    struct BlockInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::optional<::std::string> mLabel;
        ::std::optional<::mce::Color>  mAverageColor;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~BlockInfo();
        // NOLINTEND

    public:
        // static variables
        // NOLINTBEGIN
        MCNAPI static ::std::add_lvalue_reference_t<char const[16]> NAME();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct EntityInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::optional<::std::string> mLabel;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~EntityInfo();
        // NOLINTEND

    public:
        // static variables
        // NOLINTBEGIN
        MCNAPI static ::std::add_lvalue_reference_t<char const[17]> NAME();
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
    ::Editor::ServiceProviderCollection*                                                  mServices;
    ::std::shared_ptr<::Editor::BlockColorSnapshot const>                                 mPublishedColors;
    ::Bedrock::PubSub::Subscription                                                       mSnapshotChangedSub;
    ::Bedrock::PubSub::Subscription                                                       mLevelInitializedSub;
    bool                                                                                  mIsDirty;
    ::std::vector<::std::string>                                                          mBlockNameList;
    ::std::unordered_map<::std::string, ::OreUI::EditorProjectConstantsFacet::BlockInfo>  mBlockInfoMap;
    ::std::vector<::std::string>                                                          mEntityIdList;
    ::std::unordered_map<::std::string, ::OreUI::EditorProjectConstantsFacet::EntityInfo> mEntityInfoMap;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorProjectConstantsFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit EditorProjectConstantsFacet(::Editor::ServiceProviderCollection* services);

    MCNAPI void _setBlockColors(::std::shared_ptr<::Editor::BlockColorSnapshot const> snapshot);

    MCNAPI void _subscribeToBlockColors(::Editor::ServiceProviderCollection& managerServices);

    MCNAPI ::std::unordered_map<::std::string, ::OreUI::EditorProjectConstantsFacet::BlockInfo> const&
    getBlockInfoMap() const;

    MCNAPI ::std::vector<::std::string> const& getBlocknameList() const;

    MCNAPI ::std::vector<::std::string> const& getEntityIdList() const;

    MCNAPI ::std::unordered_map<::std::string, ::OreUI::EditorProjectConstantsFacet::EntityInfo> const&
    getEntityInfoMap() const;

    MCNAPI bool const isBlockAtlasAvailable() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorProjectConstantsFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[31]> NAME();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ServiceProviderCollection* services);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $update();
    // NOLINTEND
};

} // namespace OreUI
