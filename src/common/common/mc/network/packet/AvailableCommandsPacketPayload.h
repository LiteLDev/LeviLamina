#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/commands/CommandPermissionLevel.h"

class AvailableCommandsPacketPayload {
public:
    // AvailableCommandsPacketPayload inner types declare
    // clang-format off
    struct ChainedSubcommandRelationship;
    struct ChainedSubcommandData;
    struct ConstrainedValueData;
    struct EnumData;
    struct ParamData;
    struct OverloadData;
    struct CommandData;
    struct SoftEnumData;
    // clang-format on

    // AvailableCommandsPacketPayload inner types define
    struct ChainedSubcommandRelationship {
    public:
        // member variables
        // NOLINTBEGIN
        uint subCommandFirstValue;
        uint subCommandSecondValue;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI bool operator==(::AvailableCommandsPacketPayload::ChainedSubcommandRelationship const& other) const;
#endif
        // NOLINTEND
    };

    struct ChainedSubcommandData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                                                                  name;
        ::std::vector<::AvailableCommandsPacketPayload::ChainedSubcommandRelationship> values;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ChainedSubcommandData(::AvailableCommandsPacketPayload::ChainedSubcommandData const&);

        MCNAPI ::AvailableCommandsPacketPayload::ChainedSubcommandData&
        operator=(::AvailableCommandsPacketPayload::ChainedSubcommandData&&);
#endif

#if defined(LL_PLAT_A)
        MCNAPI bool operator==(::AvailableCommandsPacketPayload::ChainedSubcommandData const& other) const;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ChainedSubcommandData& operator=(ChainedSubcommandData const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(::AvailableCommandsPacketPayload::ChainedSubcommandData const&);
#endif
        // NOLINTEND
    };

    struct ConstrainedValueData {
    public:
        // member variables
        // NOLINTBEGIN
        uint                 enumValueSymbol;
        uint                 enumSymbol;
        ::std::vector<uchar> constraints;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~ConstrainedValueData();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct EnumData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string       name;
        ::std::vector<uint> values;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI EnumData(::AvailableCommandsPacketPayload::EnumData const&);

        MCNAPI ::AvailableCommandsPacketPayload::EnumData& operator=(::AvailableCommandsPacketPayload::EnumData&&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        EnumData& operator=(EnumData const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(::AvailableCommandsPacketPayload::EnumData const&);
#endif
        // NOLINTEND
    };

    struct ParamData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string name;
        uint          parseSymbol;
        bool          optional;
        uchar         paramOptions;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI bool operator==(::AvailableCommandsPacketPayload::ParamData const& other) const;
#endif
        // NOLINTEND
    };

    struct OverloadData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::AvailableCommandsPacketPayload::ParamData> params;
        bool                                                       isChaining;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI bool operator==(::AvailableCommandsPacketPayload::OverloadData const& other) const;
        // NOLINTEND
    };

    struct CommandData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                                                 name;
        ::std::string                                                 description;
        ushort                                                        flags;
        ::CommandPermissionLevel                                      permission;
        ::std::vector<::AvailableCommandsPacketPayload::OverloadData> overloads;
        ::std::vector<uint>                                           chainedSubcommandIndexes;
        int                                                           aliasEnum;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        LL_PLATVAL_CA(MCAPI, MCNAPI) CommandData(::AvailableCommandsPacketPayload::CommandData const&);

        LL_PLATVAL_CA(MCAPI, MCNAPI) ~CommandData();

#if !defined(LL_PLAT_A)
        MCNAPI ::AvailableCommandsPacketPayload::CommandData&
        operator=(::AvailableCommandsPacketPayload::CommandData const&);
#endif

        LL_PLATVAL_CA(MCAPI, MCNAPI)::AvailableCommandsPacketPayload::CommandData&
        operator=(::AvailableCommandsPacketPayload::CommandData&&);

        MCNAPI bool operator==(::AvailableCommandsPacketPayload::CommandData const& other) const;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        CommandData& operator=(CommandData const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::AvailableCommandsPacketPayload::CommandData const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
        // NOLINTEND
    };

    struct SoftEnumData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                name;
        ::std::vector<::std::string> values;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~SoftEnumData();

        MCNAPI bool operator==(::AvailableCommandsPacketPayload::SoftEnumData const& other) const;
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
    ::std::vector<::std::string>                                           mEnumValues;
    ::std::vector<::std::string>                                           mPostfixes;
    ::std::vector<::AvailableCommandsPacketPayload::EnumData>              mEnums;
    ::std::vector<::std::string>                                           mChainedSubcommandValues;
    ::std::vector<::AvailableCommandsPacketPayload::ChainedSubcommandData> mChainedSubcommands;
    ::std::vector<::AvailableCommandsPacketPayload::CommandData>           mCommands;
    ::std::vector<::AvailableCommandsPacketPayload::SoftEnumData>          mSoftEnums;
    ::std::vector<::AvailableCommandsPacketPayload::ConstrainedValueData>  mConstraints;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) AvailableCommandsPacketPayload(::AvailableCommandsPacketPayload const&);

    MCNAPI AvailableCommandsPacketPayload(
        ::std::vector<::std::string> const&                                      enumValues,
        ::std::vector<::std::string> const&                                      chainedSubcommandValues,
        ::std::vector<::std::string> const&                                      postfixes,
        ::std::vector<::AvailableCommandsPacketPayload::EnumData>&&              enumData,
        ::std::vector<::AvailableCommandsPacketPayload::ChainedSubcommandData>&& chainedSubcommandData,
        ::std::vector<::AvailableCommandsPacketPayload::ConstrainedValueData>&&  constraints,
        ::std::vector<::AvailableCommandsPacketPayload::CommandData>&&           commandData,
        ::std::vector<::AvailableCommandsPacketPayload::SoftEnumData>&&          softEnumData
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~AvailableCommandsPacketPayload();

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::std::string> const& getChainedSubcommandValues() const;

    MCNAPI ::std::vector<::AvailableCommandsPacketPayload::ChainedSubcommandData> const& getChainedSubcommands() const;

    MCNAPI ::std::vector<::AvailableCommandsPacketPayload::CommandData> const& getCommands() const;

    MCNAPI ::std::vector<::AvailableCommandsPacketPayload::ConstrainedValueData> const& getConstraints() const;

    MCNAPI ::std::vector<::AvailableCommandsPacketPayload::EnumData> const& getEnums() const;

    MCNAPI ::std::vector<::std::string> const& getPostfixes() const;

    MCNAPI ::std::vector<::AvailableCommandsPacketPayload::SoftEnumData> const& getSoftEnums() const;
#endif

    MCNAPI ::AvailableCommandsPacketPayload& operator=(::AvailableCommandsPacketPayload const&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AvailableCommandsPacketPayload() = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::AvailableCommandsPacketPayload const&);

    MCNAPI void* $constructor(
        ::std::vector<::std::string> const&                                      enumValues,
        ::std::vector<::std::string> const&                                      chainedSubcommandValues,
        ::std::vector<::std::string> const&                                      postfixes,
        ::std::vector<::AvailableCommandsPacketPayload::EnumData>&&              enumData,
        ::std::vector<::AvailableCommandsPacketPayload::ChainedSubcommandData>&& chainedSubcommandData,
        ::std::vector<::AvailableCommandsPacketPayload::ConstrainedValueData>&&  constraints,
        ::std::vector<::AvailableCommandsPacketPayload::CommandData>&&           commandData,
        ::std::vector<::AvailableCommandsPacketPayload::SoftEnumData>&&          softEnumData
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
