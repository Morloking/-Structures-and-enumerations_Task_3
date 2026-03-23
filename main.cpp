#include <iostream>
#include <string>

struct Address {
    std::string city{ "" };
    std::string street{ "" };
    int numHouse{0};
    int numApart{0};
    int index{0};
};

void printAddress(const Address& addr) {
    std::cout << "Город: " << addr.city << "\n"
        << "Улица: " << addr.street << "\n"
        << "Номер дома: " << addr.numHouse << "\n"
        << "Номер квартиры: " << addr.numApart << "\n"
        << "Индекс: " << addr.index << "\n";
}

int main() {
    setlocale(LC_ALL, "RUSSIAN");
    Address addr1 = { "Москва", "Арбат", 12, 8, 123456 };
    Address addr2 = { "Ижевск", "Пушкина", 59, 143, 953769 };

    printAddress(addr1);
    std::cout << "\n";
    printAddress(addr2);
}
