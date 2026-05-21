#include <iostream>
#include <string>

using namespace std;

// Structure to hold book details
struct BookData {
    int bookId;
    string bookTitle;
    string authorName;
    double bookPrice;
};

// Function to print book details
void showBookDetails(const BookData &selectedBook) {
    cout << "\n--- Current Book Details ---" << endl;
    cout << "Book ID: " << selectedBook.bookId << endl;
    cout << "Title  : " << selectedBook.bookTitle << endl;
    cout << "Author : " << selectedBook.authorName << endl;
    cout << "Price  : $" << selectedBook.bookPrice << endl;
    cout << "-----------------------------" << endl;
}

// Function to update book information using reference parameters
void modifyBookInformation(BookData &bookToUpdate) {
    cout << "\n[Update Book Information]:" << endl;
    cout << "Enter new book title: ";
    cin.ignore(); // Clear input buffer
    getline(cin, bookToUpdate.bookTitle);
    cout << "Enter new author name: ";
    getline(cin, bookToUpdate.authorName);
    cout << "Enter new book price: ";
    cin >> bookToUpdate.bookPrice;
    cout << " Book details updated successfully!" << endl;
}

int main() {
    // Initialize default book record
    BookData myLibraryBook;
    myLibraryBook.bookId = 101;
    myLibraryBook.bookTitle = "C++ Programming Principles";
    myLibraryBook.authorName = "Dr. Kamate";
    myLibraryBook.bookPrice = 45.99;

    int userChoice = 0;

    do {
        cout << "\n====================================\n";
        cout << "        STUDENT LIBRARY SYSTEM      \n";
        cout << "====================================\n";
        cout << "1. Display Current Book Details\n";
        cout << "2. Modify Book Information\n";
        cout << "3. Exit System\n";
        cout << "------------------------------------\n";
        cout << "Enter your choice (1-3): ";
        cin >> userChoice;

        if (userChoice == 1) {
            showBookDetails(myLibraryBook);
        } else if (userChoice == 2) {
            modifyBookInformation(myLibraryBook);
        } else if (userChoice == 3) {
            cout << "\nExiting the library system. Goodbye!\n";
        } else {
            cout << " Invalid option, please try again.\n";
        }
    } while (userChoice != 3);

    return 0;
}
