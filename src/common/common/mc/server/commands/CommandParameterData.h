#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/commands/CommandParameterDataType.h"
#include "mc/server/commands/CommandParameterOption.h"
#include "mc/server/commands/CommandRegistry.h"

// auto generated forward declare list
// clang-format off
class Command;
class CommandOrigin;
namespace Bedrock { template <typename T0> class typeid_t; }
// clang-format on

class CommandParameterData {
public:
    // CommandParameterData inner types define
    using CustomStorageGetFn = void* (*)(::Command*, int);

    using CustomStorageIsSetFn = bool* (*)(::Command*, int);

#if !defined(LL_PLAT_A)
    using ParseFunction = bool (CommandRegistry::*)(
        void*,
        ::CommandRegistry::ParseToken const&,
        ::CommandOrigin const&,
        int,
        ::std::string&,
        ::std::vector<::std::string>&
    ) const;
#endif
#if defined(LL_PLAT_A)
    using ParseFunction = bool (CommandRegistry::*)(
        void*,
        ::CommandRegistry::ParseToken const&,
        ::CommandOrigin const&,
        int,
        ::std::string&,
        ::std::vector<::std::string>&
    ) const;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2>               mTypeIndex;
    ::CommandRegistry::ParamParseRule const* mParseRule;
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<8, 8> mParseOverride;
#endif
#if defined(LL_PLAT_A)
    bool (CommandRegistry::*mParseOverride)(
        void*,
        ::CommandRegistry::ParseToken const&,
        ::CommandOrigin const&,
        int,
        ::std::string&,
        ::std::vector<::std::string>&
    ) const;
#endif
    ::std::string              mName;
    char const*                mEnumNameOrPostfix;
    int                        mEnumOrPostfixSymbol;
    char const*                mChainedSubcommand;
    int                        mChainedSubcommandSymbol;
    ::CommandParameterDataType mParamType;
    int                        mOffset;
    int                        mSetOffset;
    bool                       mIsOptional;
    ::CommandParameterOption   mOptions;
    void* (*mValueGetFn)(::Command*, int);
    bool* (*mValueIsSetFn)(::Command*, int);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CommandParameterData(
        ::Bedrock::typeid_t<::CommandRegistry>   typeIndex,
        ::CommandRegistry::ParamParseRule const* parseRule,
        char const*                              name,
        ::CommandParameterDataType               paramType,
        char const*                              enumNameOrPostfix,
        char const*                              chainedSubcommand,
        int                                      offset,
        bool                                     optional,
        int                                      setOffset
    );

    MCNAPI CommandParameterData(
        ::Bedrock::typeid_t<::CommandRegistry>   typeIndex,
        ::CommandRegistry::ParamParseRule const* parseRule,
        char const*                              name,
        ::CommandParameterDataType               paramType,
        char const*                              enumNameOrPostfix,
        int                                      index,
        bool                                     optional,
        void* (*getFn)(::Command*, int),
        bool* (*isSetFn)(::Command*, int)
    );
#endif

    MCNAPI CommandParameterData(::CommandParameterData const& p);

#if !defined(LL_PLAT_A)
    MCNAPI ~CommandParameterData();
#endif

#if defined(LL_PLAT_A)
    MCAPI ::CommandParameterData& addOptions(::CommandParameterOption options);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CommandParameterData(
        ::Bedrock::typeid_t<::CommandRegistry>   typeIndex,
        ::CommandRegistry::ParamParseRule const* parseRule,
        char const*                              name,
        ::CommandParameterDataType               paramType,
        char const*                              enumNameOrPostfix,
        char const*                              chainedSubcommand,
        int                                      offset,
        bool                                     optional,
        int                                      setOffset
    );

    CommandParameterData(
        ::Bedrock::typeid_t<::CommandRegistry>   typeIndex,
        ::CommandRegistry::ParamParseRule const* parseRule,
        char const*                              name,
        ::CommandParameterDataType               paramType,
        char const*                              enumNameOrPostfix,
        int                                      index,
        bool                                     optional,
        void* (*getFn)(::Command*, int),
        bool* (*isSetFn)(::Command*, int)
    );
#endif

    ::CommandParameterData& operator=(::CommandParameterData const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CommandParameterData();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Bedrock::typeid_t<::CommandRegistry>   typeIndex,
        ::CommandRegistry::ParamParseRule const* parseRule,
        char const*                              name,
        ::CommandParameterDataType               paramType,
        char const*                              enumNameOrPostfix,
        char const*                              chainedSubcommand,
        int                                      offset,
        bool                                     optional,
        int                                      setOffset
    );

    MCNAPI void* $constructor(
        ::Bedrock::typeid_t<::CommandRegistry>   typeIndex,
        ::CommandRegistry::ParamParseRule const* parseRule,
        char const*                              name,
        ::CommandParameterDataType               paramType,
        char const*                              enumNameOrPostfix,
        int                                      index,
        bool                                     optional,
        void* (*getFn)(::Command*, int),
        bool* (*isSetFn)(::Command*, int)
    );
#endif

    MCNAPI void* $constructor(::CommandParameterData const& p);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
