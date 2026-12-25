#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/input/BindingFactory.h"
#include "mc/deps/input/BindingFactoryMap.h"

// auto generated forward declare list
// clang-format off
class RectangleArea;
struct ControllerIDtoClientMap;
// clang-format on

class MinecraftBindingFactoryMap : public ::BindingFactoryMap {
public:
    // MinecraftBindingFactoryMap inner types declare
    // clang-format off
    class NullBindingFactory;
    // clang-format on

    // MinecraftBindingFactoryMap inner types define
    class NullBindingFactory : public ::BindingFactory {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ::std::function<bool()> getBooleanBinding(uint name) const /*override*/;

        virtual ::std::function<float()> getFloatBinding(uint) const /*override*/;

        virtual ::std::function<::std::string()> getStringBinding(uint) const /*override*/;

        virtual ::std::function<::glm::vec2()> getPointBinding(uint) const /*override*/;

        virtual ::std::function<::RectangleArea()> getAreaBinding(uint) const /*override*/;

        virtual ::std::function<void(::RectangleArea)> getDynamicAreaBinding(uint) const /*override*/;

        virtual ::std::function<void(float)> getFloatSetter(uint) const /*override*/;

        virtual void setCustomAreaBinding(::std::string const&, ::RectangleArea) /*override*/;

        virtual void removeCustomAreaBinding(::std::string const&) /*override*/;

        virtual ::std::vector<uint> getCustomAreaBindingNames() const /*override*/;

        virtual ~NullBindingFactory() /*override*/ = default;
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
        MCNAPI ::std::function<bool()> $getBooleanBinding(uint name) const;

        MCNAPI ::std::function<float()> $getFloatBinding(uint) const;

        MCNAPI ::std::function<::std::string()> $getStringBinding(uint) const;

        MCNAPI ::std::function<::glm::vec2()> $getPointBinding(uint) const;

        MCNAPI ::std::function<::RectangleArea()> $getAreaBinding(uint) const;

        MCNAPI ::std::function<void(::RectangleArea)> $getDynamicAreaBinding(uint) const;

        MCNAPI ::std::function<void(float)> $getFloatSetter(uint) const;

        MCNAPI void $setCustomAreaBinding(::std::string const&, ::RectangleArea);

        MCNAPI void $removeCustomAreaBinding(::std::string const&);

        MCNAPI ::std::vector<uint> $getCustomAreaBindingNames() const;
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
    ::Bedrock::NotNullNonOwnerPtr<::ControllerIDtoClientMap const> mCIDToClientMap;
    ::MinecraftBindingFactoryMap::NullBindingFactory const         mNullBindingFactory;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::BindingFactory const& getBindingFactory(int controllerId) const /*override*/;

    virtual ~MinecraftBindingFactoryMap() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MinecraftBindingFactoryMap(::Bedrock::NotNullNonOwnerPtr<::ControllerIDtoClientMap const> const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinecraftBindingFactoryMap();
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
    MCNAPI ::BindingFactory const& $getBindingFactory(int controllerId) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
