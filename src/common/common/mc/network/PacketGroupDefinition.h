#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/network/IPacketLimitAlgorithm.h"

// auto generated inclusion list
#include "mc/network/MinecraftPacketIds.h"

// auto generated forward declare list
// clang-format off
class IPacketLimitAlgorithm;
// clang-format on

class PacketGroupDefinition {
public:
    // PacketGroupDefinition inner types declare
    // clang-format off
    struct PacketGroupBuilder;
    // clang-format on

    // PacketGroupDefinition inner types define
    struct PacketGroupBuilder {
    public:
        // PacketGroupBuilder inner types declare
        // clang-format off
        struct AlgorithmEntry;
        // clang-format on

        // PacketGroupBuilder inner types define
        struct AlgorithmEntry {
        public:
            // member variables
            // NOLINTBEGIN
            ::std::vector<::MinecraftPacketIds>        packetIds;
            ::std::unique_ptr<::IPacketLimitAlgorithm> algorithm;
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::std::unordered_map<::MinecraftPacketIds, ::std::vector<::std::unique_ptr<::IPacketLimitAlgorithm>>>
                                                   mBasicPacketGroups;
        ::std::unique_ptr<::IPacketLimitAlgorithm> mDefaultAlgorithm;
        // NOLINTEND

    public:
        PacketGroupBuilder(PacketGroupBuilder&& other) noexcept {
            mBasicPacketGroups = std::move(other.mBasicPacketGroups);
            mDefaultAlgorithm  = std::move(other.mDefaultAlgorithm);
        }

    public:
        // member functions
        // NOLINTBEGIN
        ~PacketGroupBuilder() = default;

        MCNAPI void addPacketAlgorithm(
            ::std::vector<::MinecraftPacketIds> const& packetIds,
            ::std::unique_ptr<::IPacketLimitAlgorithm> algorithm
        );

#if defined(LL_PLAT_A)
        MCNAPI void
        addPacketAlgorithm(::MinecraftPacketIds packetId, ::std::unique_ptr<::IPacketLimitAlgorithm> algorithm);

        MCNAPI ::std::unique_ptr<::PacketGroupDefinition> createGroupDefinition() const;

        MCNAPI void setDefaultAlgorithm(::std::unique_ptr<::IPacketLimitAlgorithm> algorithm);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        PacketGroupBuilder() = default;

        explicit PacketGroupBuilder(
            ::std::initializer_list<::PacketGroupDefinition::PacketGroupBuilder::AlgorithmEntry>&&
        );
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
    ::std::unordered_map<::MinecraftPacketIds, ::std::unique_ptr<::IPacketLimitAlgorithm>> mPacketGroups;
    ::std::unique_ptr<::IPacketLimitAlgorithm>                                             mDefaultAlgorithm;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    ~PacketGroupDefinition() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
