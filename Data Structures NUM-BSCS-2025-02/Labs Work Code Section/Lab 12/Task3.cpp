#include <iostream>
#include <list>
using namespace std;

class Hash 
{
private:
    static const int SIZE = 7;
    list<int> table[SIZE];

    int getHash(int key)
    {
        return key % SIZE;
    }

public:
    void insertItem(int key) 
    {
        int idx = getHash(key);
        table[idx].push_back(key);
        cout << "Inserted at index " << idx << endl;
    }

    void deleteItem(int key) 
    {
        int idx = getHash(key);
        for (auto it = table[idx].begin(); it != table[idx].end(); ++it) 
        {
            if (*it == key) 
            {
                table[idx].erase(it);
                cout << "Deleted successfully" << endl;
                return;
            }
        }
        cout << "Not found" << endl;
    }

    void searchItem(int key) 
    {
        int idx = getHash(key);
        for (int x : table[idx]) 
        {
            if (x == key) 
            {
                cout << "Found at index " << idx << endl;
                return;
            }
        }
        cout << "Not found" << endl;
    }

    void display() 
    {
        for (int i = 0; i < SIZE; i++) 
        {
            cout << i << ": ";
            for (int x : table[i]) 
            {
                cout << x << " -> ";
            }
            cout << "NULL" << endl;
        }
    }
};

int main() 
{
    Hash h;
    int ch, key;

    do 
    {
        cout << "\n1. Insert\n2. Delete\n3. Search\n4. Display\n5. Exit\nChoice: ";
        cin >> ch;

        if (ch == 1) 
        {
            cout << "Enter key: ";
            cin >> key;
            h.insertItem(key);
        } 
        else if (ch == 2) 
        {
            cout << "Enter key to delete: ";
            cin >> key;
            h.deleteItem(key);
        } 
        else if (ch == 3) 
        {
            cout << "Enter key to search: ";
            cin >> key;
            h.searchItem(key);
        } 
        else if (ch == 4) 
        {
            h.display();
        }
    } while (ch != 5);

    return 0;
}