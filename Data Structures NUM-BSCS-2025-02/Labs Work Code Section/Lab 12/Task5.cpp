#include <iostream>
using namespace std;

class Student 
{
public:
    int rollNo;
    char name[50];
    bool occupied;
};

class StudentHashTable 
{
private:
    static const int SIZE = 15;
    Student table[SIZE];

    int getHash(int rollNo) 
    {
        return rollNo % SIZE;
    }

    void copyName(char dest[], char src[]) 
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
    StudentHashTable() 
    {
        for (int i = 0; i < SIZE; i++) 
        {
            table[i].occupied = false;
        }
    }

    void InsertRecord(int rollNo, char name[]) 
    {
        int index = getHash(rollNo);

        for (int attempt = 0; attempt < SIZE; attempt++) 
        {
            int newIndex = (index + attempt * attempt) % SIZE;
            if (!table[newIndex].occupied) 
            {
                table[newIndex].rollNo = rollNo;
                copyName(table[newIndex].name, name);
                table[newIndex].occupied = true;
                cout << "Inserted at index " << newIndex << endl;
                return;
            }
        }
        cout << "Table is full" << endl;
    }

    void SearchRecord(int rollNo) 
    {
        int index = getHash(rollNo);

        for (int attempt = 0; attempt < SIZE; attempt++) 
        {
            int newIndex = (index + attempt * attempt) % SIZE;
            if (!table[newIndex].occupied) 
            {
                break;
            }
            if (table[newIndex].rollNo == rollNo) 
            {
                cout << "Student Name: " << table[newIndex].name << endl;
                return;
            }
        }
        cout << "Record not found" << endl;
    }
};

int main() 
{
    StudentHashTable st;
    int ch, rollNo;
    char name[50];

    do 
    {
        cout << "\n1. Insert Record\n2. Search Record\n3. Exit\nChoice: ";
        cin >> ch;

        if (ch == 1) 
        {
            cout << "Enter Roll Number: ";
            cin >> rollNo;
            cout << "Enter Name: ";
            cin >> name;
            st.InsertRecord(rollNo, name);
        } 
        else if (ch == 2) 
        {
            cout << "Enter Roll Number to search: ";
            cin >> rollNo;
            st.SearchRecord(rollNo);
        }
    } while (ch != 3);

    return 0;
}