#include <iostream>
#include <string>
using namespace std;

class Libraryitem 
{
public:
    virtual void display() const = 0;
    virtual string getKey() const = 0;
    virtual ~Libraryitem() {}
};

class Book : public Libraryitem 
{
    string title;
    string author;
    int pages;
public:
    Book() {}
    Book(string t, string a, int p) 
    {
        title = t;
        author = a;
        pages = p;
    }
    void display() const override 
    {
        cout << "Book: " << title << " | Author: " << author << " | Pages: " << pages << endl;
    }
    string getKey() const override 
    {
        return title;
    }
    int getPages() const
    {
        return pages;
    }
};

class Newspaper : public Libraryitem 
{
private:
    string name;
    string date;
    string edition;
public:
    Newspaper() {}
    Newspaper(string n, string d, string e)
    {
        name = n;
        date = d;
        edition = e;
    }
    void display() const override 
    {
        cout << "Newspaper: " << name << " | Date: " << date << " | Edition: " << edition << endl;
    }
    string getKey() const override 
    {
        return name;
    }
    string getEdition() const 
    {
        return edition;
    }
};

template <typename T>
class Algorithms {
public:
    int linearsearch(T arr[], int size, string key) 
    {
        for (int i = 0; i < size; i++) 
        {
            if (arr[i].getKey() == key)
            {
                return i;
            }
        }
        return -1;
    }

    int binarysearch(T arr[], int size, string key) 
    {
        int low = 0, high = size - 1;
        while (low <= high) {
            int mid = (low + high) / 2;
            if (arr[mid].getKey() == key)
                return mid;
            else if (arr[mid].getKey() < key)
                low = mid + 1;
            else
                high = mid - 1;
        }
        return -1;
    }

    template <typename Compare>
    void selectionSort(T arr[], int size, Compare comp) 
    {
        for (int i = 0; i < size - 1; i++) 
        {
            int minIndex = i;
            for (int j = i + 1; j < size; j++) 
            {
                if (comp(arr[j], arr[minIndex])) 
                {
                    minIndex = j;
                }
            }
            swap(arr[i], arr[minIndex]);
        }
    }
};

class Library 
{
    Book books[100];
    Newspaper newspapers[100];
    int bookCount = 0;
    int newspaperCount = 0;
    Algorithms<Book> bookAlgo;
    Algorithms<Newspaper> newspaperAlgo;

public:
    void addBook(const Book& b) 
    {
        books[bookCount++] = b;
    }
    void addNewspaper(const Newspaper& n) 
    {
        newspapers[newspaperCount++] = n;
    }
    void displayCollection() {
        cout << "\nBooks:\n";
        for (int i = 0; i < bookCount; i++) 
        {
            books[i].display();
        }
        cout << "\nNewspapers:\n";
        for (int i = 0; i < newspaperCount; i++) 
        {
            newspapers[i].display();
        }
    }
    void sortBooksByPages() 
    {
        bookAlgo.selectionSort(books, bookCount, [](const Book& a, const Book& b)
            {
            return a.getPages() < b.getPages();
            });
    }
    void sortNewspapersByEdition() 
    {
        newspaperAlgo.selectionSort(newspapers, newspaperCount, [](const Newspaper& a, const Newspaper& b) 
            {
            return a.getEdition() < b.getEdition();
            });
    }
    Book* searchBookByTitle(string title) 
    {
        int index = bookAlgo.linearsearch(books, bookCount, title);
        return (index != -1) ? &books[index] : nullptr;
    }
    Newspaper* searchNewspaperByName(string name) 
    {
        int index = newspaperAlgo.linearsearch(newspapers, newspaperCount, name);
        return (index != -1) ? &newspapers[index] : nullptr;
    }
};

int main() {
    Book book1("The Catcher in the Rye", "J.D. Salinger", 277);
    Book book2("To Kill a Mockingbird", "Harper Lee", 324);

    Newspaper newspaper1("Washington Post", "2024-10-13", "Morning Edition");
    Newspaper newspaper2("The Times", "2024-10-12", "Weekend Edition");

    Library library;

    library.addBook(book1);
    library.addBook(book2);
    library.addNewspaper(newspaper1);
    library.addNewspaper(newspaper2);

    cout << "Before Sorting:\n";
    library.displayCollection();

    library.sortBooksByPages();
    library.sortNewspapersByEdition();

    cout << "\nAfter Sorting:\n";
    library.displayCollection();

    Book* foundBook = library.searchBookByTitle("The Catcher in the Rye");
    if (foundBook) {
        cout << "\nFound Book:\n";
        foundBook->display();
    }
    else {
        cout << "\nBook not found.\n";
    }

    Newspaper* foundNewspaper = library.searchNewspaperByName("The Times");
    if (foundNewspaper) {
        cout << "\nFound Newspaper:\n";
        foundNewspaper->display();
    }
    else {
        cout << "\nNewspaper not found.\n";
    }

    return 0;
}