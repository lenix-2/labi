#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

class Book {
private:
    string author;
    string title;
    string publishing_house;
    string genre;
    string date_of_receipt;
    int price;

public:
    void inputBook() {
        cout << "Введите автора книги: ";
        cin.ignore();
        getline(cin, author);
        cout << "Введите название книги: ";
        getline(cin, title);
        cout << "Введите издательство: ";
        getline(cin, publishing_house);
        cout << "Введите жанр: ";
        getline(cin, genre);
        cout << "Введите дату поступления (ДД.ММ.ГГГГ): ";
        getline(cin, date_of_receipt);
        cout << "Введите стоимость книги: ";
        cin >> price;
        cout << "-----------------------------" << endl;
    }

    void displayBook() {
        cout << "Автор: " << author << endl;
        cout << "Название: " << title << endl;
        cout << "Издательство: " << publishing_house << endl;
        cout << "Жанр: " << genre << endl;
        cout << "Дата поступления: " << date_of_receipt << endl;
        cout << "Стоимость: " << price << " руб." << endl;
        cout << "-----------------------------" << endl;
    }

    bool isFromPublisher(const string& targetPublisher) const {
        return publishing_house == targetPublisher;
    }

    string getTitle() const {
        return title;
    }

    string getAuthor() const {
        return author;
    }

    string getPublisher() const {
        return publishing_house;
    }
};

void processBooksByPublisher(const Book books[], int count, const string& targetPublisher) {
    bool found = false;
    cout << "\nКниги издательства \"" << targetPublisher << "\":" << endl;
    cout << "-----------------------------" << endl;
    
    for (int i = 0; i < count; i++) {
        if (books[i].isFromPublisher(targetPublisher)) {
            cout << "Название: " << books[i].getTitle() << endl;
            cout << "Автор: " << books[i].getAuthor() << endl;
            cout << "-----------------------------" << endl;
            found = true;
        }
    }
    
    if (!found) {
        cout << "Книг издательства \"" << targetPublisher << "\" не найдено." << endl;
    }
}

void displayMenu() {
    cout << "\n    МЕНЮ    " << endl;
    cout << "1. Ввести данные о книгах" << endl;
    cout << "2. Показать все книги" << endl;
    cout << "3. Найти книги по издательству" << endl;
    cout << "4. Выход" << endl;
    cout << "Выберите действие: ";
}

int main() {
    const int MAX_BOOKS = 10;
    Book books[MAX_BOOKS];
    int bookCount = 0;
    int choice;
    
    Book book1, book2;
    
    do {
        displayMenu();
        cin >> choice;
        
        switch (choice) {
            case 1: {
                if (bookCount < MAX_BOOKS) {
                    cout << "\nВвод данных о книге " << (bookCount + 1) << ":" << endl;
                    books[bookCount].inputBook();
                    bookCount++;
                    if (bookCount == 1) book1 = books[0];
                    if (bookCount == 2) book2 = books[1];
                } else {
                    cout << "Достигнуто максимальное количество книг" << endl;
                }
                break;
            }
            case 2: {
                if (bookCount > 0) {
                    cout << "\nСписок всех книг:" << endl;
                    cout << "-----------------------------" << endl;
                    for (int i = 0; i < bookCount; i++) {
                        cout << "Книга " << (i + 1) << ":" << endl;
                        books[i].displayBook();
                    }
                } else {
                    cout << "Нет данных о книгах" << endl;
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
                    cout << "Нет данных о книгах" << endl;
                }
                break;
            }
            case 4: {
                cout << "Выход из программы" << endl;
                break;
            }
            default: {
                cout << "Неверный выбор, попробуйте снова" << endl;
                break;
            }
        }
    } while (choice != 4);
    
    return 0;
}