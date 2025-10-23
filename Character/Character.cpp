#include <iostream>
#include<string>

class Character {

    std::string name_;
    int level_ = 0;
    int health_ = 0;
    int mana_ = 0;
    int attackPower_ = 0;

public:
    Character(const std::string& name, int level=5, int health=100, int mana=5, int attackPower=15 ) :
        name_(name), level_(level), health_(health), mana_(mana), attackPower_(attackPower) {}

    int attack([[maybe_unused]] const Character& charack ) {
        int damage= attackPower_ * level_;
        std::cout << name_ << " атакует и наносит ущерб " << damage<< std::endl;
        return damage;
    }
    void takeDamage(int damage) {
        health_ -= damage;
        if (health_ <= 0) {
            std::cout << name_ << " повержен!" << std::endl;
        }
        else {
            std::cout << name_ << "- осталось здоровья: " << health_ << std::endl;
        }
        std::cout << std::endl;
        
    }
    void printInfo() {
        if (health_ > 0) {
            std::cout << "Имя: " << name_ << "  " << "Уровень: " << level_ << "  " << "Здоровье: " << health_ << "  " << "Мана: " << mana_ << "  " << "Сила атаки: " <<
                attackPower_ << std::endl;
        }
        else {
            std::cout << "" << std::endl;
        }
    }

};

int main()
{
    setlocale(LC_ALL, "ru");
    Character artur("Artur", 5, 100, 50, 15);
    Character enemy("Enemy", 3, 100, 50, 5);

    int damage=artur.attack(enemy); //Artur атакует Enemy
    enemy.takeDamage(damage);  //Enemy получает ущерб

    int damage1 = enemy.attack(artur);//Enemy атакует Artur
    artur.takeDamage(damage1);  //Artur получает ущерб

   /* Character artur2("Artur", 5, 85, 50, 15);
    int damage2 = artur.attack(enemy);
    enemy.takeDamage(damage2);*/


    artur.printInfo();
    enemy.printInfo();
   
  
}

//Задача №1
//
//* Создай класс Character для представления игрового персонажа.
//* Требования:
//*-Поля : имя, уровень, здоровье, мана, сила атаки
//* -Конструктор с параметрами и значениями по умолчанию
//* -Метод printInfo() для вывода информации
//* -Метод attack() который возвращает урон(сила атаки * уровень)
//* -Метод takeDamage(int damage) который уменьшает здоровье(Принимает attack() другого игрока)
//
//Вывод :
//
//    == = Персонаж 1 == =
//    Имя : Артур
//    Уровень : 5
//    Здоровье : 100
//    Мана : 50
//    Сила атаки : 15
//Артур атакует с уроном : 75
//После получения урона 30, здоровье : 70
