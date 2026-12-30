#include <iostream>
using namespace std;

class Node 
{
public:
    int sum;
    int a;
    int b;
    Node* next;
};

class PairFinder 
{
private:
    static const int SIZE = 100;
    Node* table[SIZE];

    int getHash(int key) 
    {
        return key % SIZE;
    }

public:
    PairFinder() 
    {
        for (int i = 0; i < SIZE; i++) 
        {
            table[i] = nullptr;
        }
    }

    void findPairs(int arr[], int n) 
    {
        for (int i = 0; i < SIZE; i++) 
        {
            table[i] = nullptr;
        }

        for (int i = 0; i < n; i++) 
        {
            for (int j = i + 1; j < n; j++) 
            {
                int sum = arr[i] + arr[j];
                int idx = getHash(sum);

                Node* temp = table[idx];
                while (temp != nullptr) 
                {
                    if (temp->sum == sum) 
                    {
                        cout << "(" << temp->a << ", " << temp->b << ") and (" 
                             << arr[i] << ", " << arr[j] << ")" << endl;
                        return;
                    }
                    temp = temp->next;
                }

                Node* newNode = new Node();
                newNode->sum = sum;
                newNode->a = arr[i];
                newNode->b = arr[j];
                newNode->next = table[idx];
                table[idx] = newNode;
            }
        }
        cout << "No pairs found" << endl;
    }
};

int main() 
{
    PairFinder pf;

    int arr1[] = {3, 4, 7, 1, 2, 9, 8};
    int n1 = sizeof(arr1) / sizeof(arr1[0]);
    pf.findPairs(arr1, n1);

    int arr2[] = {3, 4, 7, 1, 12, 9};
    int n2 = sizeof(arr2) / sizeof(arr2[0]);
    pf.findPairs(arr2, n2);

    int arr3[] = {65, 30, 7, 90, 1, 9, 8};
    int n3 = sizeof(arr3) / sizeof(arr3[0]);
    pf.findPairs(arr3, n3);

    return 0;
}