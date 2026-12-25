#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/input/InputMapping.h"
#include "mc/deps/input/InputMappingFactory.h"
#include "mc/deps/input/InputMappingFactoryMap.h"

// auto generated forward declare list
// clang-format off
struct ControllerIDtoClientMap;
// clang-format on

class MinecraftInputMappingFactoryMap : public ::InputMappingFactoryMap {
public:
    // MinecraftInputMappingFactoryMap inner types declare
    // clang-format off
    class NullInputMappingFactory;
    // clang-format on

    // MinecraftInputMappingFactoryMap inner types define
    class NullInputMappingFactory : public ::InputMappingFactory {
    public:
        // member variables
        // NOLINTBEGIN
        ::InputMapping const mEmptyInputMapping;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ::InputMapping const* getMapping(::std::string const& mappingName) /*override*/;

        virtual ~NullInputMappingFactory() /*override*/ = default;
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
        MCNAPI ::InputMapping const* $getMapping(::std::string const& mappingName);
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::ControllerIDtoClientMap const> const mCIDToClientMap;
    ::MinecraftInputMappingFactoryMap::NullInputMappingFactory           mNullInputMappingFactory;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::InputMappingFactory& getInputMappingFactory(int controllerId) /*override*/;

    virtual ~MinecraftInputMappingFactoryMap() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MinecraftInputMappingFactoryMap(::Bedrock::NotNullNonOwnerPtr<::ControllerIDtoClientMap const> const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinecraftInputMappingFactoryMap();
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
    MCNAPI ::InputMappingFactory& $getInputMappingFactory(int controllerId);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
