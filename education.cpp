#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>

void difficult(std::string answer);
void difficultyEasy();
void difficultyNormal();
void difficultyHard();

void showMenu() {
    std::cout << "========== УГАДАЙ ЧИСЛО ==========" << std::endl;
    std::cout << "Выберите сложность (1 - 3, 4 для выхода): ";
    std::string answer;
    std::cin >> answer;
    difficult(answer);
}

void difficult(std::string answer) {
    if (answer == "1") difficultyEasy();
    else if (answer == "2") difficultyNormal();
    else if (answer == "3") difficultyHard();
    else if (answer == "4") std::cout << "Вы закончили игру." << std::endl;
    else {
        std::cout << "Некорректный аргумент" << std::endl;
        showMenu();
    }
}

void playGame(int maxNum) {
    std::srand(std::time(0));
    int randomNumber = (std::rand() % maxNum) + 1;
    int userNum;
    int attempts = 0;

    do {
        std::cout << "Введите число от 1 до " << maxNum << ": ";
        std::cin >> userNum;
        attempts++;

        if (userNum > randomNumber) std::cout << "Меньше!" << std::endl;
        else if (userNum < randomNumber) std::cout << "Больше!" << std::endl;
        else std::cout << "Победа! Попыток: " << attempts << std::endl;

    } while (userNum != randomNumber);
}
void difficultyEasy() { playGame(50); }
void difficultyNormal() { playGame(100); }
void difficultyHard() { playGame(150); }

int main() {
    setlocale(LC_ALL, "Russian");
    showMenu();
    return 0;
}
