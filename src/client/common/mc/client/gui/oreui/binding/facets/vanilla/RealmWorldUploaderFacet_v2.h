#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/FacetTaskState.h"
#include "mc/client/gui/oreui/interface/IFacet.h"
#include "mc/client/realms/UploadToRealmsError.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace Realms { class RealmsList; }
namespace Realms { class RealmsUploader; }
// clang-format on

namespace OreUI {

class RealmWorldUploaderFacet_v2 : public ::OreUI::FacetBase_DEPRECATED<::OreUI::RealmWorldUploaderFacet_v2> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 16>                 mUploadRealmWorldTask;
    ::std::shared_ptr<::Realms::RealmsUploader> mRealmsUploader;
    ::std::shared_ptr<::Realms::RealmsList>     mRealmsList;
    ::Bedrock::PubSub::Subscription             mRealmsListSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool update() /*override*/;

    virtual ~RealmWorldUploaderFacet_v2() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RealmWorldUploaderFacet_v2(
        ::std::shared_ptr<::Realms::RealmsUploader> realmsUploader,
        ::std::shared_ptr<::Realms::RealmsList>     realmsList
    );

    MCNAPI void clearUploadWorldToRealmTaskState();

    MCNAPI ::std::optional<::Realms::UploadToRealmsError> const& getUploadWorldToRealmError() const;

    MCNAPI ::OreUI::FacetTaskState getUploadWorldToRealmTaskState() const;

    MCNAPI void uploadWorldToRealm(::std::string const& realmID, ::std::string const& worldID);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmWorldUploaderFacet_v2();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[35]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::Realms::RealmsUploader> realmsUploader,
        ::std::shared_ptr<::Realms::RealmsList>     realmsList
    );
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
    MCNAPI bool $update();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
