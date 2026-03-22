#include <iostream>  
#include <string>    

class Tea 
{
private:
    

    std::string country;      // Страна производитель (текст)
    double concentration;     // Концентрация (число с запятой, например 0.5)
    std::string date;         // Дата изготовления (текст)
    double volume;            // Объём в мл (число с запятой, например 250.0)

public:
    Tea() : country("Unknown"), concentration(0.0), date("01.01.2000"), volume(0.0)
    {
        std::cout << "[Debug]: Вызван конструктор без параметров" << std::endl;
    }

    // Конструктор с параметрами
    Tea(std::string c, double con, std::string d, double v)
        : country(c), concentration(con), date(d), volume(v)
    {
        std::cout << "[Debug]: Вызван конструктор с параметрами" << std::endl;
    }

    // Конструктор копирования (обязателен по заданию)
    Tea(const Tea& other)
        : country(other.country), concentration(other.concentration),
        date(other.date), volume(other.volume)
    {
        std::cout << "[Debug]: Вызван конструктор копирования" << std::endl;
    }

    // Деструктор
    ~Tea()
    {
        std::cout << "[Debug]: Вызван деструктор" << std::endl;
    }

    // Геттеры (получение данных)
    std::string getCountry() const 
    {
        std::cout << "[Debug]: getCountry" << std::endl;
        return country;
    }
    double getConcentration() const 
    {
        std::cout << "[Debug]: getConcentration" << std::endl;
        return concentration;
    }
    std::string getDate() const 
    {
        std::cout << "[Debug]: getDate" << std::endl;
        return date;
    }
    double getVolume() const 
    {
        std::cout << "[Debug]: getVolume" << std::endl;
        return volume;
    }

    // Сеттеры (изменение данных)
    void setCountry(std::string c) 
    {
        std::cout << "[Debug]: setCountry" << std::endl;
        country = c;
    }
    void setConcentration(double con) 
    {
        std::cout << "[Debug]: setConcentration" << std::endl;
        concentration = con;
    }
    void setDate(std::string d) 
    {
        std::cout << "[Debug]: setDate" << std::endl;
        date = d;
    }
    void setVolume(double v) 
    {
        std::cout << "[Debug]: setVolume" << std::endl;
        volume = v;
    }

    void brewAndDrink() {
        std::cout << "[Debug]: brewAndDrink" << std::endl;
        volume = 0;
    }

    void brewWithMilk() {
        std::cout << "[Debug]: brewWithMilk" << std::endl;
        volume += 50;
    }

    void heatUp() {
        std::cout << "[Debug]: heatUp" << std::endl;
    }

    void fiveOClock() {
        std::cout << "[Debug]: fiveOClock" << std::endl;
    }

    Tea& operator=(const Tea& other) {
        std::cout << "[Debug]: operator=" << std::endl;
        if (this != &other) {
            country = other.country;
            concentration = other.concentration;
            date = other.date;
            volume = other.volume;
        }
        return *this;
    }

    bool operator==(const Tea& other) const {
        std::cout << "[Debug]: operator==" << std::endl;
        return (country == other.country && concentration == other.concentration &&
            date == other.date && volume == other.volume);
    }

    friend std::ostream& operator<<(std::ostream& os, const Tea& obj);
    friend std::istream& operator>>(std::istream& is, Tea& obj);
};

std::ostream& operator<<(std::ostream& os, const Tea& obj) {
    os << "\n===== ДАННЫЕ ОБЪЕКТА ЧАЙ =====" << std::endl;
    os << "Страна производитель: " << obj.country << std::endl;
    os << "Концентрация чая:     " << obj.concentration << std::endl;
    os << "Дата изготовления:    " << obj.date << std::endl;
    os << "Объём (мл):           " << obj.volume << std::endl;
    os << "==============================" << std::endl;
    return os;
}

// Реализация ввода (operator>>)
std::istream& operator>>(std::istream& is, Tea& obj) {
    std::cout << "[Ввод] Введите страну: ";
    is >> obj.country;
    std::cout << "[Ввод] Введите концентрацию: ";
    is >> obj.concentration;
    std::cout << "[Ввод] Введите дату: ";
    is >> obj.date;
    std::cout << "[Ввод] Введите объём: ";
    is >> obj.volume;
    return is;
}

int main() 
{
    return 0;
}