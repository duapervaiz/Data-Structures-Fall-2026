#include <iostream>
using namespace std;

class Node 
{
public:
    char word[50];
    Node* next;
};

class Dictionary 
{
private:
    static const int SIZE = 100;
    Node* table[SIZE];

    int getHash(char w[]) 
    {
        int sum = 0;
        for (int i = 0; w[i] != '\0'; i++)
            sum += w[i];
        return sum % SIZE;
    }

    void copyWord(char dest[], char src[]) 
    {
        int i = 0;
        while (src[i] != '\0') 
        {
            dest[i] = src[i];
            i++;
        }
        dest[i] = '\0';
    }

    bool isEqual(char a[], char b[]) 
    {
        int i = 0;
        while (a[i] != '\0' && b[i] != '\0') 
        {
            if (a[i] != b[i])
                return false;
            i++;
        }
        return a[i] == '\0' && b[i] == '\0';
    }

public:
    Dictionary() 
    {
        for (int i = 0; i < SIZE; i++) 
        {
            table[i] = nullptr;
        }
    }

    void Add_Record(char w[]) 
    {
        int idx = getHash(w);
        Node* n = new Node();
        copyWord(n->word, w);
        n->next = nullptr;

        if (table[idx] == nullptr)
            table[idx] = n;
        else 
        {
            Node* temp = table[idx];
            while (temp->next != nullptr)
                temp = temp->next;
            temp->next = n;
        }
        cout << "Added at index " << idx << endl;
    }

    void Word_Search(char w[]) 
    {
        int idx = getHash(w);
        Node* temp = table[idx];

        while (temp != nullptr) 
        {
            if (isEqual(temp->word, w)) 
            {
                cout << "Found at index " << idx << endl;
                return;
            }
            temp = temp->next;
        }
        cout << "Error: word not found" << endl;
    }

    void Print_Dictionary() 
    {
        for (int i = 0; i < SIZE; i++) 
        {
            if (table[i] != nullptr) 
            {
                cout << "index " << i << ": ";
                Node* temp = table[i];
                while (temp != nullptr) 
                {
                    cout << temp->word << " -> ";
                    temp = temp->next;
                }
                cout << "NULL" << endl;
            }
        }
    }
};

int main() {
    Dictionary d;
    int ch;
    char word[50];

    do {
        cout << "\n1. Add Record\n2. Search Word\n3. Print Dictionary\n4. Exit\nChoice: ";
        cin >> ch;

        if (ch == 1) 
        {
            cout << "Enter word: ";
            cin >> word;
            d.Add_Record(word);
        } 
        else if (ch == 2) 
        {
            cout << "Enter word to search: ";
            cin >> word;
            d.Word_Search(word);
        } 
        else if (ch == 3) 
        {
            d.Print_Dictionary();
        }
    } while (ch != 4);

    return 0;
}