#include <iostream>
#include <string>

int main() {
    std::string name, studentId, movie, day, farewell;

    std::cout << "Fahsai: Sawadee ka...Can you tell me your name?\n";
    std::cout << "?????: ";
    std::getline(std::cin, name);

    std::cout << "Fahsai: Wow!!! " << name << " is a really cool name.\n";
    std::cout << "Fahsai: I think you are an Engineering student. What is your student ID?\n";
    std::cout << name << ": ";
    std::getline(std::cin, studentId);

    int gear = ((studentId[0] - '0') * 10 + (studentId[1] - '0')) - 12;
    std::cout << "Fahsai: I think you may be GEAR " << gear << ". I have a free movie ticket for you.\n";
    std::cout << "Fahsai: Let's go to the cinema together!!!\n";
    std::cout << "Fahsai: What movie do you want to watch?\n";
    std::cout << name << ": ";
    std::getline(std::cin, movie);

    std::cout << "Fahsai: So....which day are you free to go with me?\n";
    std::cout << name << ": ";
    std::getline(std::cin, day);

    std::cout << "Fahsai: " << day << "....that is OK!!! I'm looking forward to watching ";
    std::cout << movie << " with you.\n";
    std::cout << name << ": ";
    std::getline(std::cin, farewell);

    std::cout << "Fahsai: 555+ see you " << day << ". Bye Bye \\(^ ^)/\n";

    return 0;
}
