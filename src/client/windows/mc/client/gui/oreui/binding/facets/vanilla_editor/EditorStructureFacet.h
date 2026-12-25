#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/editor/selection/SelectionVolumeUpdate.h"
#include "mc/editor/structure/StructureSource.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
namespace Editor { struct EditorStructureDataRemoved; }
namespace Editor { struct EditorStructureDataUpdated; }
namespace Editor { struct EditorStructureEventListUpdated; }
namespace Editor::Services { class ClientStructureServiceProvider; }
// clang-format on

namespace OreUI {

class EditorStructureFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::EditorStructureFacet> {
public:
    // EditorStructureFacet inner types declare
    // clang-format off
    struct StructureData;
    struct StructureDescription;
    struct StructureUpdatePayload;
    // clang-format on

    // EditorStructureFacet inner types define
    struct StructureData {
    public:
        // member variables
        // NOLINTBEGIN
        ::Vec3                                   mOrigin;
        ::Vec3                                   mSize;
        ::std::string                            mFileName;
        ::std::string                            mFullName;
        ::std::string                            mNamespace;
        bool                                     mIncludeInExports;
        ::std::unordered_map<::std::string, int> mContents;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~StructureData();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct StructureDescription {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                mId;
        ::std::string                mName;
        ::std::string                mSource;
        bool                         mIsReadOnly;
        ::std::vector<::std::string> mTags;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI StructureDescription(::OreUI::EditorStructureFacet::StructureDescription const&);

        MCNAPI ~StructureDescription();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        StructureDescription& operator=(StructureDescription const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(::OreUI::EditorStructureFacet::StructureDescription const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct StructureUpdatePayload {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::optional<::Vec3>                       mOrigin;
        ::std::optional<::std::string>                mDisplayName;
        ::std::optional<::std::string>                mFileName;
        ::std::optional<::std::string>                mNamespace;
        ::std::optional<bool>                         mIncludeInExports;
        ::std::optional<::std::vector<::std::string>> mTags;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~StructureUpdatePayload();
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
    bool                                                               mIsDirty;
    ::Editor::Services::ClientStructureServiceProvider*                mStructureService;
    ::std::vector<::Bedrock::PubSub::Subscription>                     mClipboardSelectionServiceListeners;
    bool                                                               mHasClipboardItemForStructureCreation;
    bool                                                               mHasSelectionForStructureCreation;
    ::std::vector<::OreUI::EditorStructureFacet::StructureDescription> mStructureDescList;
    ::std::unordered_map<::HashedString, ::OreUI::EditorStructureFacet::StructureData> mStructureDataMap;
    ::Bedrock::PubSub::Subscription                                                    mStructureEventSub;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorStructureFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit EditorStructureFacet(::Editor::ServiceProviderCollection* services);

    MCNAPI void _handleSelectionVolumeChange(::Editor::Network::SelectionVolumeUpdate::Action const& evt);

    MCNAPI void _handleStructureEvent(
        ::std::variant<
            ::Editor::EditorStructureDataUpdated,
            ::Editor::EditorStructureDataRemoved,
            ::Editor::EditorStructureEventListUpdated> const& evt
    );

    MCNAPI void copyToClipboard(::std::string const& structureId);

    MCNAPI void createStructureFromClipboard(::std::string const& id, ::std::optional<::std::string> const& fullName);

    MCNAPI void createStructureFromSelection(::std::string const& id);

    MCNAPI void deleteStructures(::std::vector<::HashedString> const& idList);

    MCNAPI void duplicateStructure(::HashedString const& idToDuplicate, ::HashedString const& newId);

    MCNAPI ::HashedString generateStructureId();

    MCNAPI ::std::unordered_map<::HashedString, ::OreUI::EditorStructureFacet::StructureData> const&
    getStructureDataMap() const;

    MCNAPI ::std::vector<::OreUI::EditorStructureFacet::StructureDescription> const& getStructureList() const;

    MCNAPI bool hasClipboardItemForStructureCreation() const;

    MCNAPI bool hasSelectionForStructureCreation() const;

    MCNAPI void queryStructures(bool shouldFetchList, ::std::vector<::std::string> const& requestdStructureIds);

    MCNAPI void updateFromClipboard(::std::string const& structureId) const;

    MCNAPI void
    updateStructure(::HashedString const& id, ::OreUI::EditorStructureFacet::StructureUpdatePayload const& payload);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorStructureFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[24]> NAME();

    MCNAPI static ::std::map<::Editor::StructureSource, ::std::string> const& SOURCE_STRING();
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
