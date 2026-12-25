#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/settings/IBooleanDataProvider.h"
#include "mc/client/settings/IDataProvider.h"
#include "mc/options/option_types/OptionID.h"

// auto generated forward declare list
// clang-format off
class IOptionRegistry;
namespace Settings::RegistryBuilder { class IBuilderContext; }
// clang-format on

namespace Settings {

class TextureStreamingDataProvider : public ::Settings::IBooleanDataProvider {
public:
    // member variables
    // NOLINTBEGIN
    ::OptionID                                    mOptionId;
    ::IOptionRegistry&                            mOptions;
    ::Settings::RegistryBuilder::IBuilderContext& mContext;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool getValue() const /*override*/;

    virtual void setValue(bool value) /*override*/;

    virtual bool canModify() const /*override*/;

    virtual ~TextureStreamingDataProvider() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TextureStreamingDataProvider(::OptionID optionId, ::Settings::RegistryBuilder::IBuilderContext& context);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    TextureStreamingDataProvider(::OptionID optionId, ::Settings::RegistryBuilder::IBuilderContext& context);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TextureStreamingDataProvider& operator=(TextureStreamingDataProvider const&);
    TextureStreamingDataProvider();
    TextureStreamingDataProvider(TextureStreamingDataProvider const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OptionID optionId, ::Settings::RegistryBuilder::IBuilderContext& context);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $getValue() const;

    MCNAPI void $setValue(bool value);

    MCNAPI bool $canModify() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Settings
