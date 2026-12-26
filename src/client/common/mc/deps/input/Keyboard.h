#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class KeyboardAction;
class TextInput;
// clang-format on

class Keyboard {
public:
    // Keyboard inner types define
    enum : int {
        Goback      = 4,
        Backspace   = 8,
        Tab         = 9,
        Return      = 13,
        Pause       = 19,
        Lshift      = 16,
        Control     = 17,
        Menu        = 18,
        CapsLock    = 20,
        Escape      = 27,
        Space       = 32,
        PgUp        = 33,
        PgDown      = 34,
        End         = 35,
        Home        = 36,
        Left        = 37,
        Up          = 38,
        Right       = 39,
        Down        = 40,
        Insert      = 45,
        Delete      = 46,
        Key0        = 48,
        Key1        = 49,
        Key2        = 50,
        Key3        = 51,
        Key4        = 52,
        Key5        = 53,
        Key6        = 54,
        Key7        = 55,
        Key8        = 56,
        Key9        = 57,
        A           = 65,
        B           = 66,
        C           = 67,
        D           = 68,
        E           = 69,
        F           = 70,
        G           = 71,
        H           = 72,
        I           = 73,
        J           = 74,
        K           = 75,
        L           = 76,
        M           = 77,
        N           = 78,
        O           = 79,
        P           = 80,
        Q           = 81,
        R           = 82,
        S           = 83,
        T           = 84,
        U           = 85,
        V           = 86,
        W           = 87,
        X           = 88,
        Y           = 89,
        Z           = 90,
        Numpad0     = 96,
        Numpad1     = 97,
        Numpad2     = 98,
        Numpad3     = 99,
        Numpad4     = 100,
        Numpad5     = 101,
        Numpad6     = 102,
        Numpad7     = 103,
        Numpad8     = 104,
        Numpad9     = 105,
        Multiply    = 106,
        Add         = 107,
        Subtract    = 109,
        Decimal     = 110,
        Divide      = 111,
        F1          = 112,
        F2          = 113,
        F3          = 114,
        F4          = 115,
        F5          = 116,
        F6          = 117,
        F7          = 118,
        F8          = 119,
        F9          = 120,
        F10         = 121,
        F11         = 122,
        F12         = 123,
        F13         = 124,
        AsciiDelete = 127,
        NumLock     = 144,
        Scroll      = 145,
        Semicolon   = 186,
        Equals      = 187,
        Comma       = 188,
        Minus       = 189,
        Period      = 190,
        Slash       = 191,
        Grave       = 192,
        Lbracket    = 219,
        Backslash   = 220,
        Rbracket    = 221,
        Apostrophe  = 222,
        AndroidMenu = 255,
        Count       = 256,
    };

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void feed(uchar keyCode, int state, bool isRepeatedEvent);
#endif

    MCNAPI static void feedText(::std::string const& inputUtf8, uchar textId);

#if defined(LL_PLAT_C)
    MCNAPI static void reset();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static int& _gameControllerId();

    MCNAPI static int& _index();

    MCNAPI static ::std::vector<::TextInput>& _inputText();

    MCNAPI static ::std::vector<::KeyboardAction>& _inputs();

    MCNAPI static ::std::array<::std::string_view, 256>& _keyNames();

    MCNAPI static ::std::vector<::TextInput>& _nativeTextInputs();

    MCNAPI static int& _nativeTextInputsIndex();

    LL_PLATVAL_SC(MCNAPI, MCAPI) static ::std::array<::std::string_view, 256>& _shortKeyNames();

    LL_PLATVAL_SC(MCNAPI, MCAPI) static ::std::add_lvalue_reference_t<int[256]> _states();

    MCNAPI static int& _textIndex();

    MCNAPI static ::std::array<::std::string_view, 256>& _ttsKeyNames();
    // NOLINTEND
};
