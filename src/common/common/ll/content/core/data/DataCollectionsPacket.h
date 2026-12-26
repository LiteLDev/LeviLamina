#pragma once

#include <cstdint>
#include <limits>
#include <string>
#include <string_view>
#include <vector>

#include "ll/api/network/packet/Packet.h"

#include "mc/deps/core/utility/BinaryStream.h"
#include "mc/deps/core/utility/ReadOnlyBinaryStream.h"
#include "mc/platform/Result.h"
#include "mc/platform/UUID.h"

namespace ll::content::core {

struct SyncedPack {
    ::mce::UUID uuid;
    std::string version;
    std::string name;
};

struct SyncedDataRecord {
    std::string   id;
    std::uint32_t pack{};
    std::string   sourceFormatVersion;
    std::string   document;
};

struct SyncedDataCollection {
    std::string                   id;
    std::vector<SyncedDataRecord> records;
};

struct DataCollectionsPayload {
    std::vector<SyncedPack>           packs;
    std::vector<SyncedDataCollection> collections;
};

class DataCollectionsPacket final : public network::PacketBase<DataCollectionsPacket> {
public:
    static constexpr std::string_view    CustomPacketId{"levilamina:data_collections"};
    static constexpr uint                PacketVersion{1};
    static constexpr network::PacketSide Side{network::PacketSide::Client};
    static constexpr bool                Optional{true};

    DataCollectionsPacket() = default;

    explicit DataCollectionsPacket(DataCollectionsPayload const& payload) {
        ::BinaryStream stream{mEncoded};
        stream.writeUnsignedVarInt(static_cast<std::uint32_t>(payload.packs.size()), nullptr, nullptr);
        for (auto const& pack : payload.packs) {
            stream.writeUnsignedInt64(pack.uuid.a, nullptr, nullptr);
            stream.writeUnsignedInt64(pack.uuid.b, nullptr, nullptr);
            stream.writeString(pack.version, nullptr, nullptr);
            stream.writeString(pack.name, nullptr, nullptr);
        }
        stream.writeUnsignedVarInt(static_cast<std::uint32_t>(payload.collections.size()), nullptr, nullptr);
        for (auto const& collection : payload.collections) {
            stream.writeString(collection.id, nullptr, nullptr);
            stream.writeUnsignedVarInt(static_cast<std::uint32_t>(collection.records.size()), nullptr, nullptr);
            for (auto const& record : collection.records) {
                stream.writeString(record.id, nullptr, nullptr);
                stream.writeUnsignedVarInt(record.pack, nullptr, nullptr);
                stream.writeString(record.sourceFormatVersion, nullptr, nullptr);
                stream.writeString(record.document, nullptr, nullptr);
            }
        }
    }

    [[nodiscard]] DataCollectionsPayload const& getPayload() const noexcept { return mPayload; }

    void write(::BinaryStream& stream) const override { stream.write(mEncoded.data(), mEncoded.size()); }

    [[nodiscard]] ::Bedrock::Result<void> read(::ReadOnlyBinaryStream& stream) override {
        static constexpr auto MaxLength = std::numeric_limits<std::uint64_t>::max();
        mPayload                        = {};
        auto packs                      = stream.getUnsignedVarInt();
        if (!packs) {
            return nonstd::make_unexpected(packs.error());
        }
        for (std::uint32_t index = 0; index < *packs; ++index) {
            auto& pack = mPayload.packs.emplace_back();
            auto  high = stream.getUnsignedInt64();
            if (!high) {
                return nonstd::make_unexpected(high.error());
            }
            auto low = stream.getUnsignedInt64();
            if (!low) {
                return nonstd::make_unexpected(low.error());
            }
            pack.uuid = ::mce::UUID{*high, *low};
            for (auto* text : {&pack.version, &pack.name}) {
                if (auto read = stream.getString(*text, MaxLength); !read) {
                    return read;
                }
            }
        }
        auto collections = stream.getUnsignedVarInt();
        if (!collections) {
            return nonstd::make_unexpected(collections.error());
        }
        for (std::uint32_t index = 0; index < *collections; ++index) {
            auto& collection = mPayload.collections.emplace_back();
            if (auto id = stream.getString(collection.id, MaxLength); !id) {
                return id;
            }
            auto records = stream.getUnsignedVarInt();
            if (!records) {
                return nonstd::make_unexpected(records.error());
            }
            for (std::uint32_t recordIndex = 0; recordIndex < *records; ++recordIndex) {
                auto& record = collection.records.emplace_back();
                if (auto id = stream.getString(record.id, MaxLength); !id) {
                    return id;
                }
                auto pack = stream.getUnsignedVarInt();
                if (!pack) {
                    return nonstd::make_unexpected(pack.error());
                }
                record.pack = *pack;
                for (auto* text : {&record.sourceFormatVersion, &record.document}) {
                    if (auto read = stream.getString(*text, MaxLength); !read) {
                        return read;
                    }
                }
            }
        }
        return {};
    }

private:
    std::string            mEncoded;
    DataCollectionsPayload mPayload;
};

} // namespace ll::content::core
