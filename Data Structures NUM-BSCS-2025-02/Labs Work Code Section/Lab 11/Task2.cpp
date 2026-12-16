#include<iostream>
using namespace std;

class MaxHeap 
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
            if(heap[index]>heap[parent]) 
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

    void heapifyDown(int index) 
    {
        while(true) 
        {
            int largest=index;
            int left=2*index+1;
            int right=2*index+2;

            if(left<size && heap[left]>heap[largest]) 
            {
                largest=left;
            }
            if(right<size && heap[right]>heap[largest]) 
            {
                largest=right;
            }

            if(largest!=index) 
            {
                swap(heap[index],heap[largest]);
                index=largest;
            } 
            else 
            {
                break;
            }
        }
    }

public:
    MaxHeap() 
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

    int deleteRoot() 
    {
        if(size<=0) 
        {
            cout<<"Heap is empty!"<<endl;
            return -1;
        }
        int rootVal=heap[0];
        heap[0]=heap[size-1];
        size--;
        heapifyDown(0);
        return rootVal;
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
    MaxHeap dataQueue;

    // Initializing Max-Heap with incoming data priorities
    int initialData[6] = {9, 4, 5, 3, 2, 1};
    int n = 6;

    for(int i=0;i<n;i++) 
    {
        dataQueue.insert(initialData[i]);
    }

    cout<<"Initial Data Max-Heap: ";
    dataQueue.display();

    // Removing the highest priority (root) element
    int removed=dataQueue.deleteRoot();
    cout<<"Processed and removed highest priority data: "<<removed<<endl;

    cout<<"Updated Data Max-Heap: ";
    dataQueue.display();

    return 0;
}