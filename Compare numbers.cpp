#include <iostream>
#include <cstdlib>
#include <string>

// Функция для преобразования чисел в текст
std::string numberToText(int num) {
    if (num == 0) {
        return "ноль";
    }

    std::string result{};

    if (num < 0) {                      //Обработка отрицательных чисел
        result += "минус ";
        num = -num;
    }

    int ten = num / 10;
    int unit = num % 10;

    if (num >= 10 && num <= 19) {       // Îáðàáîòêà ÷èñåë îò 10 äî 19
        switch (num) {
        case 10:
            result += "десять";
            break;
        case 11:
            result += "одиннадцать";
            break;
        case 12:
            result += "двенадцать";
            break;
        case 13:
            result += "тринадцать";
            break;
        case 14:
            result += "четырнадцать";
            break;
        case 15:
            result += "пятнадцать";
            break;
        case 16:
            result += "шестнадцать";
            break;
        case 17:
            result += "семнадцать";
            break;
        case 18:
            result += "восемнадцать";
            break;
        case 19:
            result += "девятнадцать";
            break;
        }
    }
    else {                                // Обработка десятков
        switch (ten) {
        case 2:
            result += "двадцать";
            break;
        case 3:
            result += "тридцать";
            break;
        case 4:
            result += "сорок";
            break;
        case 5:
            result += "пятьдесят";
            break;
        case 6:
            result += "шестьдесят";
            break;
        case 7:
            result += "семьдесят";
            break;
        case 8:
            result += "восемьдесят";
            break;
        case 9:
            result += "девяносто";
            break;
        }

        if (ten > 0 && unit > 0) {
            result += " ";
        }

        switch (unit) {                    // Обработка единиц
        case 1:
            result += "один";
            break;
        case 2:
            result += "два";
            break;
        case 3:
            result += "три";
            break;
        case 4:
            result += "четыре";
            break;
        case 5:
            result += "пять";
            break;
        case 6:
            result += "шесть";
            break;
        case 7:
            result += "семь";
            break;
        case 8:
            result += "восемь";
            break;
        case 9:
            result += "девять";
            break;
        }
    }
    return result;
}

int main() {
    setlocale(LC_ALL, "RU");

    int var1, var2;

    std::cout << "Введите целое число: ";
    std::cin >> var1;
    std::cout << Введите целое число: ";
    std::cin >> var2;

    if (var1 <= -100 || var1 >= 100 || var2 <= -100 || var2 >= 100) {
        std::cout << "Ошибка! Одно из чисел вне диапазона!" << std::endl;
    }
    else {
        std::string text1 = numberToText(var1);
        std::string text2 = numberToText(var2);

        if (var1 < var2) {
            std::cout << text1 << " меньше чем " << text2 << std::endl;
        }
        else if (var1 > var2) {
            std::cout << text1 << " больше чем " << text2 << std::endl;
        }
        else {
            std::cout << text1 << " равно " << text2 << std::endl;
        }
    }

	return EXIT_SUCCESS;
}
