#include <iostream>
using namespace std;

class Node 
{
public:
    char key[50];
    char value[50];
    Node* next;
};

class HashTable {
private:
    static const int TABLE_SIZE = 10;
    Node* table[TABLE_SIZE];

    int hashFunction(const char key[]) 
    {
        int sum = 0;
        for (int i = 0; key[i] != '\0'; i++) 
            sum += key[i];
        return sum % TABLE_SIZE;
    }

    void copyStr(char dest[], const char src[]) 
    {
        int i = 0;
        while (src[i] != '\0') 
        {
            dest[i] = src[i];
            i++;
        }
        dest[i] = '\0';
    }

public:
    HashTable() 
    {
        for (int i = 0; i < TABLE_SIZE; i++) 
            table[i] = nullptr;
    }

    void insert(const char key[], const char value[]) 
    {
        int index = hashFunction(key);
        Node* newNode = new Node();
        copyStr(newNode->key, key);
        copyStr(newNode->value, value);
        newNode->next = nullptr;

        if (table[index] == nullptr) 
            table[index] = newNode;
        else 
        {
            Node* temp = table[index];
            while (temp->next != nullptr) 
                temp = temp->next;
            temp->next = newNode;
        }
        cout << "Inserted (" << key << ", " << value << ") at index " << index << endl;
    }

    void display() 
    {
        for (int i = 0; i < TABLE_SIZE; i++) 
        {
            if (table[i] != nullptr) 
            {
                cout << "Index " << i << ": ";
                Node* temp = table[i];
                while (temp != nullptr) 
                {
                    cout << "(" << temp->key << ", " << temp->value << ") -> ";
                    temp = temp->next;
                }
                cout << "NULL" << endl;
            }
        }
    }
};

int main() 
{
    HashTable myhash;
    myhash.insert("A", "aaaaa");
    myhash.insert("B", "bbbbb");
    myhash.insert("C", "ccccc");
    myhash.insert("A", "zzzzz");

    cout << "\n--- Hash Table ---" << endl;
    myhash.display();

    return 0;
}