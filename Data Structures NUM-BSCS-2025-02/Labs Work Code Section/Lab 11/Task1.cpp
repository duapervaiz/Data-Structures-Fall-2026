#include<iostream>
using namespace std;

class MinHeap 
{
private:
    int heap[100];
    int size;

    void swap(int &a,int &b) 
    {
        int temp=a;
        a=b;
        b=temp;
    }

    void heapifyUp(int index) 
    {
        while(index>0) 
        {
            int parent=(index-1)/2;
            if(heap[index]<heap[parent]) 
            {
                swap(heap[index],heap[parent]);
                index=parent;
            } 
            else 
            {
                break;
            }
        }
    }

public:
    MinHeap() 
    {
        size=0;
    }

    void insert(int priority) 
    {
        if(size>=100) 
        {
            cout<<"Heap overflow!"<<endl;
            return;
        }
        heap[size]=priority;
        heapifyUp(size);
        size++;
    }

    void display() 
    {
        for(int i=0;i<size;i++) 
        {
            cout<<heap[i]<<" ";
        }
        cout<<endl;
    }
};

int main() 
{
    MinHeap deliveryQueue;

    // Initializing Min-Heap with existing package priorities
    int initialPackages[5] = {1, 3, 4, 5, 4};
    int n = 5;

    for(int i=0;i<n;i++) 
    {
        deliveryQueue.insert(initialPackages[i]);
    }

    cout<<"Initial Package Min-Heap: ";
    deliveryQueue.display();

    // New package with priority level 2 arrives
    int newPackage=2;
    cout<<"Inserting new package with priority: "<<newPackage<<endl;
    deliveryQueue.insert(newPackage);

    cout<<"Updated Package Min-Heap: ";
    deliveryQueue.display();

    return 0;
}