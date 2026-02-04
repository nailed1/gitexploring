#include <iostream>
#include <locale.h>

using namespace std;

// Функция для перевода символа в код Морзе
const char* charToMorse(char c) {
    if (c >= 'a' && c <= 'z') c = c - 'a' + 'A';
    
    switch(c) {
        case 'A': return ".-";
        case 'B': return "-...";
        case 'C': return "-.-.";
        case 'D': return "-..";
        case 'E': return ".";
        case 'F': return "..-.";
        case 'G': return "--.";
        case 'H': return "....";
        case 'I': return "..";
        case 'J': return ".---";
        case 'K': return "-.-";
        case 'L': return ".-..";
        case 'M': return "--";
        case 'N': return "-.";
        case 'O': return "---";
        case 'P': return ".--.";
        case 'Q': return "--.-";
        case 'R': return ".-.";
        case 'S': return "...";
        case 'T': return "-";
        case 'U': return "..-";
        case 'V': return "...-";
        case 'W': return ".--";
        case 'X': return "-..-";
        case 'Y': return "-.--";
        case 'Z': return "--..";
        case '0': return "-----";
        case '1': return ".----";
        case '2': return "..---";
        case '3': return "...--";
        case '4': return "....-";
        case '5': return ".....";
        case '6': return "-....";
        case '7': return "--...";
        case '8': return "---..";
        case '9': return "----.";
        case ' ': return "/";
        default: return "";
    }
}

// Функция для перевода кода Морзе в символ
char morseToChar(const char* morse) {
    // Однозначные символы
    if (morse[0] == '.' && morse[1] == '\0') return 'E';
    if (morse[0] == '-' && morse[1] == '\0') return 'T';
    
    // Двухсимвольные коды
    if (morse[0] == '.' && morse[1] == '.' && morse[2] == '\0') return 'I';
    if (morse[0] == '.' && morse[1] == '-' && morse[2] == '\0') return 'A';
    if (morse[0] == '-' && morse[1] == '.' && morse[2] == '\0') return 'N';
    if (morse[0] == '-' && morse[1] == '-' && morse[2] == '\0') return 'M';
    
    // Трехсимвольные коды
    if (morse[0] == '.' && morse[1] == '.' && morse[2] == '.' && morse[3] == '\0') return 'S';
    if (morse[0] == '.' && morse[1] == '.' && morse[2] == '-' && morse[3] == '\0') return 'U';
    if (morse[0] == '.' && morse[1] == '-' && morse[2] == '.' && morse[3] == '\0') return 'R';
    if (morse[0] == '.' && morse[1] == '-' && morse[2] == '-' && morse[3] == '\0') return 'W';
    if (morse[0] == '-' && morse[1] == '.' && morse[2] == '.' && morse[3] == '\0') return 'D';
    if (morse[0] == '-' && morse[1] == '.' && morse[2] == '-' && morse[3] == '\0') return 'K';
    if (morse[0] == '-' && morse[1] == '-' && morse[2] == '.' && morse[3] == '\0') return 'G';
    if (morse[0] == '-' && morse[1] == '-' && morse[2] == '-' && morse[3] == '\0') return 'O';
    
    // Четырехсимвольные коды
    if (morse[0] == '.' && morse[1] == '.' && morse[2] == '.' && morse[3] == '.' && morse[4] == '\0') return 'H';
    if (morse[0] == '.' && morse[1] == '.' && morse[2] == '.' && morse[3] == '-' && morse[4] == '\0') return 'V';
    if (morse[0] == '.' && morse[1] == '.' && morse[2] == '-' && morse[3] == '.' && morse[4] == '\0') return 'F';
    if (morse[0] == '.' && morse[1] == '-' && morse[2] == '.' && morse[3] == '.' && morse[4] == '\0') return 'L';  // Добавил L
    if (morse[0] == '.' && morse[1] == '-' && morse[2] == '-' && morse[3] == '.' && morse[4] == '\0') return 'P';
    if (morse[0] == '.' && morse[1] == '-' && morse[2] == '-' && morse[3] == '-' && morse[4] == '\0') return 'J';
    if (morse[0] == '-' && morse[1] == '.' && morse[2] == '.' && morse[3] == '.' && morse[4] == '\0') return 'B';
    if (morse[0] == '-' && morse[1] == '.' && morse[2] == '.' && morse[3] == '-' && morse[4] == '\0') return 'X';
    if (morse[0] == '-' && morse[1] == '.' && morse[2] == '-' && morse[3] == '.' && morse[4] == '\0') return 'C';
    if (morse[0] == '-' && morse[1] == '.' && morse[2] == '-' && morse[3] == '-' && morse[4] == '\0') return 'Y';
    if (morse[0] == '-' && morse[1] == '-' && morse[2] == '.' && morse[3] == '.' && morse[4] == '\0') return 'Z';
    if (morse[0] == '-' && morse[1] == '-' && morse[2] == '.' && morse[3] == '-' && morse[4] == '\0') return 'Q';
    
    // Пятисимвольные коды (цифры)
    if (morse[0] == '.' && morse[1] == '-' && morse[2] == '-' && morse[3] == '-' && morse[4] == '-' && morse[5] == '\0') return '1';
    if (morse[0] == '.' && morse[1] == '.' && morse[2] == '-' && morse[3] == '-' && morse[4] == '-' && morse[5] == '\0') return '2';
    if (morse[0] == '.' && morse[1] == '.' && morse[2] == '.' && morse[3] == '-' && morse[4] == '-' && morse[5] == '\0') return '3';
    if (morse[0] == '.' && morse[1] == '.' && morse[2] == '.' && morse[3] == '.' && morse[4] == '-' && morse[5] == '\0') return '4';
    if (morse[0] == '.' && morse[1] == '.' && morse[2] == '.' && morse[3] == '.' && morse[4] == '.' && morse[5] == '\0') return '5';
    if (morse[0] == '-' && morse[1] == '.' && morse[2] == '.' && morse[3] == '.' && morse[4] == '.' && morse[5] == '\0') return '6';
    if (morse[0] == '-' && morse[1] == '-' && morse[2] == '.' && morse[3] == '.' && morse[4] == '.' && morse[5] == '\0') return '7';
    if (morse[0] == '-' && morse[1] == '-' && morse[2] == '-' && morse[3] == '.' && morse[4] == '.' && morse[5] == '\0') return '8';
    if (morse[0] == '-' && morse[1] == '-' && morse[2] == '-' && morse[3] == '-' && morse[4] == '.' && morse[5] == '\0') return '9';
    if (morse[0] == '-' && morse[1] == '-' && morse[2] == '-' && morse[3] == '-' && morse[4] == '-' && morse[5] == '\0') return '0';
    
    // Пробел
    if (morse[0] == '/' && morse[1] == '\0') return ' ';
    
    return '?';
}

// Функция для перевода текста в азбуку Морзе
void textToMorse(char* text, char* result) {
    char* textPtr = text;
    char* resultPtr = result;
    
    while (*textPtr) {
        const char* morse = charToMorse(*textPtr);
        const char* morsePtr = morse;
        
        while (*morsePtr) {
            *resultPtr = *morsePtr;
            resultPtr++;
            morsePtr++;
        }
        
        if (*(textPtr + 1)) {
            *resultPtr = ' ';
            resultPtr++;
        }
        
        textPtr++;
    }
    *resultPtr = '\0';
}

// Функция для перевода азбуки Морзе в текст
void morseToText(char* morse, char* result) {
    char* morsePtr = morse;
    char* resultPtr = result;
    char currentMorse[10];
    char* currentPtr = currentMorse;
    
    while (*morsePtr) {
        if (*morsePtr == ' ') {
            *currentPtr = '\0';
            *resultPtr = morseToChar(currentMorse);
            resultPtr++;
            currentPtr = currentMorse;
        } else {
            *currentPtr = *morsePtr;
            currentPtr++;
        }
        morsePtr++;
    }
    
    if (currentPtr != currentMorse) {
        *currentPtr = '\0';
        *resultPtr = morseToChar(currentMorse);
        resultPtr++;
    }
    
    *resultPtr = '\0';
}

// Функция для ввода строки
void inputString(char* buffer) {
    char c;
    char* ptr = buffer;
    
    while ((c = cin.get()) != '\n') {
        *ptr = c;
        ptr++;
    }
    *ptr = '\0';
}

// Функция для вывода меню
void printMenu() {
    cout << "Переводчик азбуки Морзе" << endl;
    cout << "1. Текст - Морзе" << endl;
    cout << "2. Морзе - Текст" << endl;
    cout << "3. Выход" << endl;
    cout << "Выберите опцию: ";
}

int main() {
    setlocale(LC_ALL, "Russian");
    
    char input[1000];
    char output[5000];
    int choice;

    printMenu();
    cin >> choice;
    cin.ignore();
        
    switch (choice) {
        case 1:
            cout << "Введите текст: ";
            inputString(input);
            textToMorse(input, output);
            cout << "Код Морзе: " << output << endl;
            break;
        case 2:
            cout << "Введите код Морзе (символы через пробел): ";
            cin>>input;
            morseToText(input, output);
            cout << "Текст: " << output << endl;
            break;
        case 3:
            cout << "Выход" << endl;
            break;
        default:
            cout << "Неверный выбор" << endl;
    }
    
    return 0;
}