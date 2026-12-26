#pragma once

#include <cstddef>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

#include "nlohmann/json.hpp"
#include "nonstd/expected.hpp"

namespace ll::content::core {

inline constexpr std::size_t MaxDocumentDepth = 64;

enum class DocumentError { TooDeep, NotObject };

[[nodiscard]] inline nonstd::expected<nlohmann::ordered_json, DocumentError>
parseDataObject(std::string_view text, bool allowComments = false) {
    using Json = nlohmann::ordered_json;
    struct Reader final : nlohmann::json_sax<Json> {
        struct Frame {
            Json     container;
            string_t key;
        };

        std::vector<Frame> stack;
        Json               root;
        DocumentError      error{DocumentError::NotObject};

        bool add(Json value) {
            if (stack.empty()) {
                root = std::move(value);
                return true;
            }
            auto& [parent, key] = stack.back();
            if (parent.is_array()) {
                parent.push_back(std::move(value));
            } else {
                parent[std::move(key)] = std::move(value);
            }
            return true;
        }

        bool start(Json::value_t type) {
            if (stack.size() == MaxDocumentDepth) {
                error = DocumentError::TooDeep;
                return false;
            }
            stack.push_back({Json(type), {}});
            return true;
        }

        bool finish() {
            auto value = std::move(stack.back().container);
            stack.pop_back();
            return add(std::move(value));
        }

        bool start_object(std::size_t) override { return start(Json::value_t::object); }
        bool start_array(std::size_t) override { return start(Json::value_t::array); }
        bool end_object() override { return finish(); }
        bool end_array() override { return finish(); }
        bool key(string_t& name) override {
            stack.back().key = std::move(name);
            return true;
        }

        bool null() override { return add(nullptr); }
        bool boolean(bool value) override { return add(value); }
        bool number_integer(number_integer_t value) override { return add(value); }
        bool number_unsigned(number_unsigned_t value) override { return add(value); }
        bool number_float(number_float_t value, string_t const&) override { return add(value); }
        bool string(string_t& value) override { return add(std::move(value)); }
        bool binary(binary_t& value) override { return add(std::move(value)); }
        bool parse_error(std::size_t, std::string const&, Json::exception const&) override { return false; }
    };
    Reader reader;
    if (!Json::sax_parse(text, &reader, Json::input_format_t::json, true, allowComments) || !reader.root.is_object()) {
        return nonstd::make_unexpected(reader.error);
    }
    return std::move(reader.root);
}

} // namespace ll::content::core
