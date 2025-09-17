// практическая 2.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
using namespace std;

class Car {
private:
    char brand[50];
    char model[50];

public:
 
    void inputData() {
        cout << "Введите марку автомобиля: ";
        cin.getline(brand, 50);

        cout << "Введите модель автомобиля: ";
        cin.getline(model, 50);
    }


    void displayInfo() {
        cout << "\nИнформация об автомобиле:" << endl;
        cout << "Марка: " << brand << endl;
        cout << "Модель: " << model << endl;
       
    }
};


struct Employee {
    char name[50];
    double salary;    //  зарплата
};

int main()
{
    setlocale(0, "rus");




    /* int count = 0;
     int mas[4];

     for (int i = 0; i < 4; i++) {
         cout << "ВВедите число - ";
         cin >> mas[i];

     }

     for (int i = 0; i < 4; i++) {
         if (mas[i] % 2 == 0) {
             count++;
         }
     }
     cout << "Таких чисел всего " << count << endl;*/


  /*  int matrix[3][4] = {
      {1, 2, 3, 4},
      {5, 6, 7, 8},
      {9, 10, 11, 12}
    };

    int transposed[4][3];


    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            transposed[j][i] = matrix[i][j];
        }
    }


    cout << "Исходная матрица:" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }


    cout << "\nТранспонированная матрица:" << endl;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 3; j++) {
            cout << transposed[i][j] << "\t";
        }
        cout << endl;
    }*/


     /*Employee emp;


     cout << "Введите имя сотрудника: ";
     cin >> emp.name;


     cout << "Введите зарплату сотрудника: ";
     cin >> emp.salary;


     cout << "Имя: " << emp.name << endl;
     cout << "Зарплата: " << emp.salary << endl;


     emp.salary = emp.salary * 1.1;


     cout << "\nПосле увеличения на 10%:" << endl;
     cout << "Имя: " << emp.name << endl;
     cout << "Новая зарплата: " << emp.salary  << endl;*/



     Car myCar;

      cout << "Введите данные об автомобиле" << endl;

      myCar.inputData();
      myCar.displayInfo();


}

