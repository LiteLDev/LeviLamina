#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/interface/IFacet.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class NewPlayerSystem;
class PersonaClient;
// clang-format on

namespace OreUI {

class NewPlayerChoicesFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::NewPlayerChoicesFacet> {
public:
    // NewPlayerChoicesFacet inner types declare
    // clang-format off
    struct SelectableCharacter;
    // clang-format on

    // NewPlayerChoicesFacet inner types define
    struct SelectableCharacter {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string mName;
        ::std::string mId;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~SelectableCharacter();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::NewPlayerChoicesFacet::SelectableCharacter> mSelectableCharacters;
    bool                                                               mIsDirty;
    ::PersonaClient&                                                   mPersonaClient;
    ::Bedrock::NotNullNonOwnerPtr<::NewPlayerSystem> const             mNewPlayerSystem;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool update() /*override*/;

    virtual ~NewPlayerChoicesFacet() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI NewPlayerChoicesFacet(
        ::PersonaClient&                                        personaClient,
        ::Bedrock::NotNullNonOwnerPtr<::NewPlayerSystem> const& newPlayerSystem
    );

    MCNAPI void _populateCharacterSkinData();

    MCNAPI void applySelectedCharacterSkin() const;

    MCNAPI ::std::string const& getSelectedCharacterId() const;

    MCNAPI void setIsCreative(bool creative);

    MCNAPI void setSelectedCharacter(::std::string const& selectedId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NewPlayerChoicesFacet& operator=(NewPlayerChoicesFacet const&);
    NewPlayerChoicesFacet();
    NewPlayerChoicesFacet(NewPlayerChoicesFacet const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[25]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::PersonaClient&                                        personaClient,
        ::Bedrock::NotNullNonOwnerPtr<::NewPlayerSystem> const& newPlayerSystem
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
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI
