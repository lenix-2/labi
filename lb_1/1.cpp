#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <iostream>
using namespace std;

struct Book {
    string author;
    string title;
    string publishing_house;
    string genre;
    string date_of_receipt;
    int price;
};


void inputBook(Book& book){
    cout << "enter name autor of this book"<<endl;
    getline(cin, book.author);
    cout << "enter title of this book"<<endl;
    getline(cin, book.title);
    cout << "enter publishing house of this book"<<endl;
    getline(cin, book.publishing_house);
    cout << "enter genre of this book"<<endl;
    getline(cin, book.genre);
    cout << "enter date of receipt of this book"<<endl;
    getline(cin, book.date_of_receipt);
    cout << "enter price of this book"<<endl;
    cin >> book.price;
    cout << "-------------------------"<<endl;
}

void displayBook(const Book& book) {
    cout << "Автор: " << book.author << endl;
    cout << "Название: " << book.title << endl;
    cout << "Издательство: " << book.publishing_house << endl;
    cout << "Жанр: " << book.genre << endl;
    cout << "Дата поступления: " << book.date_of_receipt << endl;
    cout << "Стоимость: " << book.price << " руб." << endl;
    cout << "-----------------------------" << endl;
}

void displayMenu() {
    cout << "\n=== МЕНЮ ===" << endl;
    cout << "1. Ввести данные о книгах" << endl;
    cout << "2. Показать все книги" << endl;
    cout << "3. Найти книги по издательству" << endl;
    cout << "4. Выход" << endl;
    cout << "Выберите действие: ";
}

void processBooksByPublisher(const Book books[], int count, const string& targetPublisher) {
    bool found = false;
    cout << "\nКниги издательства \"" << targetPublisher << "\":" << endl;
    cout << "-----------------------------" << endl;
    
    for (int i = 0; i < count; i++) {
        if (books[i].publishing_house == targetPublisher) {
            cout << "Название: " << books[i].title << endl;
            cout << "Автор: " << books[i].author << endl;
            cout << "-----------------------------" << endl;
            found = true;
        }
    }
    
    if (!found) {
        cout << "Книг издательства \"" << targetPublisher << "\" не найдено." << endl;
    }
}

int main(){
     const int MAX_BOOKS = 10;
    Book books[MAX_BOOKS];
    int bookCount = 0;
    int choice;
    
    // Создаем две переменные для демонстрации
    Book book1, book2;
    
    do {
        displayMenu();
        cin >> choice;
        
        switch (choice) {
            case 1: {
                if (bookCount < MAX_BOOKS) {
                    cout << "\nВвод данных о книге " << (bookCount + 1) << ":" << endl;
                    inputBook(books[bookCount]);
                    bookCount++;
                    
                    // Демонстрация работы с отдельными переменными
                    if (bookCount == 1) book1 = books[0];
                    if (bookCount == 2) book2 = books[1];
                } else {
                    cout << "Достигнуто максимальное количество книг!" << endl;
                }
                break;
            }
            case 2: {
                if (bookCount > 0) {
                    cout << "\nСписок всех книг:" << endl;
                    cout << "-----------------------------" << endl;
                    for (int i = 0; i < bookCount; i++) {
                        cout << "Книга " << (i + 1) << ":" << endl;
                        displayBook(books[i]);
                    }
                } else {
                    cout << "Нет данных о книгах!" << endl;
                }
                break;
            }
            case 3: {
                if (bookCount > 0) {
                    string targetPublisher;
                    cout << "Введите название издательства для поиска: ";
                    cin.ignore();
                    getline(cin, targetPublisher);
                    processBooksByPublisher(books, bookCount, targetPublisher);
                } else {
                    cout << "Нет данных о книгах!" << endl;
                }
                break;
            }
            case 4: {
                cout << "Выход из программы." << endl;
                break;
            }
            default: {
                cout << "Неверный выбор! Попробуйте снова." << endl;
                break;
            }
        }
    } while (choice != 4);

    return 0;
}