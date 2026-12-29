#include "ll/api/utils/StringUtils.h"

#include <climits>
#include <cmath>
#include <cwchar>

namespace ll::inline utils::string_utils {

static bool isUtf8(uint codePage) {
    return codePage == CodePage::UTF8 || codePage == CodePage::DefaultACP || codePage == CodePage::ThreadACP;
}

static size_t invalidUtf8PrefixLength(std::string_view str) {
    auto lead = static_cast<uchar>(str.front());
    if (lead < 0xE0 || lead > 0xF4 || str.size() < 2) return 1;
    auto second = static_cast<uchar>(str[1]);
    if (second < 0x80 || second > 0xBF || (lead == 0xE0 && second < 0xA0) || (lead == 0xED && second > 0x9F)
        || (lead == 0xF0 && second < 0x90) || (lead == 0xF4 && second > 0x8F)) {
        return 1;
    }
    return lead >= 0xF0 && str.size() > 2 && (str[2] & 0xC0) == 0x80 ? 3 : 2;
}

std::wstring str2wstr(std::string_view str, uint codePage) {
    if (!isUtf8(codePage)) return {};
    std::wstring result;
    result.reserve(str.size());
    std::mbstate_t state{};
    while (!str.empty()) {
        wchar_t value{};
        auto    length = std::mbrtowc(&value, str.data(), str.size(), &state);
        if (length == size_t(-1) || length == size_t(-2)) {
            state  = {};
            value  = L'\uFFFD';
            length = invalidUtf8PrefixLength(str);
        }
        result.push_back(value);
        str.remove_prefix(length ? length : 1);
    }
    return result;
}

std::string wstr2str(std::wstring_view str, uint codePage) {
    if (!isUtf8(codePage)) return {};
    std::string result;
    result.reserve(str.size());
    std::mbstate_t state{};
    for (auto value : str) {
        if (static_cast<uint>(value) > 0x10FFFF || (value >= 0xD800 && value <= 0xDFFF)) value = L'\uFFFD';
        char buffer[MB_LEN_MAX];
        auto length = std::wcrtomb(buffer, value, &state);
        if (length == size_t(-1)) return {};
        result.append(buffer, length);
    }
    return result;
}

template <std::floating_point T>
Expected<T> svtonum(std::string_view str, size_t* idx, std::chars_format format) {
    using enum std::chars_format;
    if (str.empty() || str.front() == '+' || std::isspace(static_cast<uchar>(str.front()))) {
        return makeErrorCodeError(std::errc::invalid_argument);
    }
    auto digits = str.substr(str.front() == '-');
    bool special =
        digits.starts_with('i') || digits.starts_with('I') || digits.starts_with('n') || digits.starts_with('N');
    bool prefix = format == hex && !special;
    if (format == fixed) {
        str = str.substr(0, str.find_first_of("eE"));
    }
    if (digits.starts_with("0x") || digits.starts_with("0X")) {
        str = str.substr(0, 1 + (str.front() == '-'));
    }
    std::string text{str};
    if (prefix) {
        text.insert(str.front() == '-', "0x");
    }
    char* end;
    T     result;
    auto  saved = std::exchange(errno, 0);
    if constexpr (std::same_as<T, float>) {
        result = std::strtof(text.c_str(), &end);
    } else if constexpr (std::same_as<T, double>) {
        result = std::strtod(text.c_str(), &end);
    } else {
        result = std::strtold(text.c_str(), &end);
    }
    auto error = std::exchange(errno, saved);
    auto count = static_cast<size_t>(end - text.c_str());
    if (count <= 2 * prefix || (format == scientific && !special && text.find_first_of("eE") >= count)) {
        return makeErrorCodeError(std::errc::invalid_argument);
    }
    if (error == ERANGE && (result == 0 || !std::isfinite(result))) {
        return makeErrorCodeError(std::errc::result_out_of_range);
    }
    if (idx) {
        *idx = count - 2 * prefix;
    }
    return result;
}

template Expected<float>   svtonum(std::string_view, size_t*, std::chars_format);
template Expected<double>  svtonum(std::string_view, size_t*, std::chars_format);
template Expected<ldouble> svtonum(std::string_view, size_t*, std::chars_format);

} // namespace ll::inline utils::string_utils
