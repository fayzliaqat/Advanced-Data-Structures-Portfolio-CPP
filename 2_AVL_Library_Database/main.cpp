//*Q.2 of Group Members:
//Abdulrehman Mirza -(Main Coder of 2nd Question)
//Fayz Liaqat -

#include <iostream>
using namespace std;

class Book_Node {
public:
    int ISBN;
    string Title;
    string Author;
    int height;
    Book_Node* right;
    Book_Node* left;

    Book_Node(int isbn, string title, string author) {
        this->ISBN = isbn;
        this->Title = title;
        this->Author = author;
        this->height = 1;
        right = left = NULL;
    }
};

class AVL_Tree {
public:
    Book_Node* book;

    AVL_Tree() {
        book = NULL;
    }

    int getHeight(Book_Node* book) {
        if (book == NULL) {
            return 0;
        }
        return book->height;
    }

    int getBalance(Book_Node* book) {
        if (book == NULL) {
            return 0;
        }
        return getHeight(book->left) - getHeight(book->right);
    }

    Book_Node* rightRotate(Book_Node* y) {
        Book_Node* x = y->left;
        Book_Node* T2 = x->right;

        x->right = y;
        y->left = T2;

        y->height = max(getHeight(y->left), getHeight(y->right)) + 1;
        x->height = max(getHeight(x->left), getHeight(x->right)) + 1;

        return x;
    }

    Book_Node* leftRotate(Book_Node* x) {
        Book_Node* y = x->right;
        Book_Node* T2 = y->left;

        y->left = x;
        x->right = T2;

        x->height = max(getHeight(x->left), getHeight(x->right)) + 1;
        y->height = max(getHeight(y->left), getHeight(y->right)) + 1;

        return y;
    }

    Book_Node* InorderSuccessor(Book_Node* book) {
        while (book->left!=NULL) {
            book = book->left;
        }
        return book;
    }

    Book_Node* insert(Book_Node* book, int isbn, string title, string author) {
        if (book==NULL){
            book = new Book_Node(isbn, title, author);
            return book;
        }

        if (isbn < book->ISBN) {
            book->left = insert(book->left, isbn, title, author);
        } else if (isbn > book->ISBN) {
            book->right = insert(book->right, isbn, title, author);
        } else {
            cout << "Duplicate ISBN not allowed!" << endl;
            return book;
        }

        book->height = max(getHeight(book->left), getHeight(book->right)) + 1;

        int balance = getBalance(book);

        if (balance > 1 && isbn < book->left->ISBN) {
            return rightRotate(book);
        }

        if (balance < -1 && isbn > book->right->ISBN) {
            return leftRotate(book);
        }

        if (balance > 1 && isbn > book->left->ISBN) {
            book->left = leftRotate(book->left);
            return rightRotate(book);
        }

        if (balance < -1 && isbn < book->right->ISBN) {
            book->right = rightRotate(book->right);
            return leftRotate(book);
        }

        return book;
    }



  Book_Node* Remove(Book_Node* book, int isbn) {

    if (book == NULL) {
        return NULL;
    }

    if (isbn < book->ISBN) {
        book->left = Remove(book->left, isbn);
    } else if (isbn > book->ISBN) {
        book->right = Remove(book->right, isbn);
    } else {

        if (book->left == NULL && book->right == NULL) {
            delete book;
            return NULL;
        }

        if (book->left == NULL || book->right == NULL) {
            Book_Node* temp = (book->left) ? book->left : book->right;
            delete book;
            return temp;
        }

        Book_Node* IS = InorderSuccessor(book->right);
        book->ISBN = IS->ISBN;
        book->Title = IS->Title;
        book->Author = IS->Author;
        book->right = Remove(book->right, IS->ISBN);
    }

    book->height = max(getHeight(book->left), getHeight(book->right)) + 1;

    int balance = getBalance(book);

    if (balance > 1 && getBalance(book->left) >= 0) {
        return rightRotate(book);
    }

    if (balance > 1 && getBalance(book->left) < 0) {
        book->left = leftRotate(book->left);
        return rightRotate(book);
    }
    if (balance < -1 && getBalance(book->right) <= 0) {
        return leftRotate(book);
    }

    if (balance < -1 && getBalance(book->right) > 0) {
        book->right = rightRotate(book->right);
        return leftRotate(book);
    }

    return book;
}

    Book_Node* search(Book_Node* book, int isbn) {

        if(book==NULL){
            return book;
        }

        if (book->ISBN == isbn) {
            return book;
        }

        if (isbn < book->ISBN) {
            return search(book->left, isbn);
        }else{
            return search(book->right, isbn);
        }
    }

    void InOrder(Book_Node* book) {
        if (book == NULL) return;
        InOrder(book->left);
        cout << "ISBN: " << book->ISBN << ", Title: " << book->Title << ", Author: " << book->Author << endl;
        InOrder(book->right);
    }

      void insertBook() {
        int isbn;
        string title, author;
        cout << "Enter ISBN: ";
        cin >> isbn;
        cin.ignore();
        cout << "Enter Title: ";
        getline(cin, title);
        cout << "Enter Author: ";
        getline(cin, author);
        book = insert(book, isbn, title, author);
        cout << "Book added successfully!"<<endl;
    }


   void removeBook() {
        int isbn;
        cout << "Enter ISBN to delete: ";
        cin >> isbn;
        book = Remove(book, isbn);
        cout << "Book deleted successfully!"<<endl;
    }

    void searchBook() {
        int isbn;
        cout << "Enter ISBN to search: ";
        cin >> isbn;
        Book_Node* found = search(book, isbn);
        if (found) {
            cout << "Book Found - ISBN: " << found->ISBN << ", Title: " << found->Title << ", Author: " << found->Author << endl;
        } else {
            cout << "Book not found!"<<endl;
        }
    }

    void displayBooks() {
        if (book == NULL) {
            cout << "No books available."<<endl;
            return;
        }
        cout << "Books in sorted order:"<<endl;
        InOrder(book);
    }

      void displayBooksInRange(Book_Node* book, int low, int high) {
        if (book == NULL) return;

        if (low < book->ISBN) {
            displayBooksInRange(book->left, low, high);
        }

        if (low <= book->ISBN && high >= book->ISBN) {
            cout << "ISBN: " << book->ISBN << ", Title: " << book->Title << ", Author: " << book->Author << endl;
        }

        if (high > book->ISBN) {
            displayBooksInRange(book->right, low, high);
        }
    }

    void displayBooksInRange() {
        int low, high;
        cout << "Enter lower ISBN range: ";
        cin >> low;
        cout << "Enter upper ISBN range: ";
        cin >> high;
        cout << "Books within the ISBN range:" << endl;
        displayBooksInRange(book, low, high);
    }

};

int main() {
    AVL_Tree library;
    int choice;
    do {
        cout << "1. Add Book" << endl;
        cout << "2. Remove Book" << endl;
        cout << "3. Search Book" << endl;
        cout << "4. Display All Books" << endl;
        cout << "5. Display Books within ISBN Range" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;
        cin.ignore();
        switch (choice) {
            case 1:
                library.insertBook();
                break;
            case 2:
                library.removeBook();
                break;
            case 3:
                library.searchBook();
                break;
            case 4:
                library.displayBooks();
                break;
            case 5:
                library.displayBooksInRange();
                break;
            case 6:
                cout << "Exiting program..." << endl;
                break;
            default:
                cout << "Invalid choice! Try again." << endl;
        }
    } while (choice != 6);
    return 0;
}