#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/ResourceLocation.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IUIRepository;
class UITextureInfo;
// clang-format on

class UITextureInfoPtr {
public:
    // member variables
    // NOLINTBEGIN
    ::UITextureInfo const*                      mUITextureInfo;
    ::Bedrock::NonOwnerPointer<::IUIRepository> mGroup;
    ::ResourceLocation                          mResourceLocation;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~UITextureInfoPtr();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::UITextureInfoPtr& _move(::UITextureInfoPtr&& moved);

#if defined(LL_PLAT_A)
    MCNAPI ::UITextureInfo const* getUITextureInfo() const;

    MCNAPI operator bool() const;

    MCNAPI ::UITextureInfoPtr& operator=(::UITextureInfoPtr&& moved);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UITextureInfoPtr() = default;

    UITextureInfoPtr(::Bedrock::NonOwnerPointer<::IUIRepository> const&, ::ResourceLocation const&, bool);

    UITextureInfoPtr(::UITextureInfoPtr const&) = default;

    UITextureInfoPtr(::UITextureInfoPtr&&) = default;

#if defined(LL_PLAT_C)
    ::UITextureInfoPtr& operator=(::UITextureInfoPtr&& moved) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UITextureInfoPtr& operator=(UITextureInfoPtr const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
