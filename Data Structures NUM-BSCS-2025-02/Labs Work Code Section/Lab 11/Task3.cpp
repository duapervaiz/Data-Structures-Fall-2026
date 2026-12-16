#include<iostream>
using namespace std;

class HeapOperations 
{
private:
    int arr[100];
    int size;

    void swap(int &a,int &b) 
    {
        int temp=a;
        a=b;
        b=temp;
    }

    void maxHeapifyDown(int n,int index) 
    {
        while(true) 
        {
            int largest=index;
            int left=2*index+1;
            int right=2*index+2;

            if(left<n && arr[left]>arr[largest]) 
            {
                largest=left;
            }
            if(right<n && arr[right]>arr[largest]) 
            {
                largest=right;
            }

            if(largest!=index) 
            {
                swap(arr[index],arr[largest]);
                index=largest;
            } 
            else 
            {
                break;
            }
        }
    }

    void minHeapifyDown(int n,int index) 
    {
        while(true) 
        {
            int smallest=index;
            int left=2*index+1;
            int right=2*index+2;

            if(left<n && arr[left]<arr[smallest]) 
            {
                smallest=left;
            }
            if(right<n && arr[right]<arr[smallest]) 
            {
                smallest=right;
            }

            if(smallest!=index) 
            {
                swap(arr[index],arr[smallest]);
                index=smallest;
            } 
            else 
            {
                break;
            }
        }
    }

public:
    HeapOperations() 
    {
        size=0;
    }

    void loadArray(int input[],int n) 
    {
        size=n;
        for(int i=0;i<size;i++) 
        {
            arr[i]=input[i];
        }
    }

    void buildMaxHeap() 
    {
        for(int i=size/2-1;i>=0;i--) 
        {
            maxHeapifyDown(size,i);
        }
    }

    void deleteMaxHeapValue(int key) 
    {
        int index=-1;
        for(int i=0;i<size;i++) 
        {
            if(arr[i]==key) 
            {
                index=i;
                break;
            }
        }

        if(index==-1) 
        {
            cout<<"Value "<<key<<" not found!"<<endl;
            return;
        }

        arr[index]=arr[size-1];
        size--;

        int parent=(index-1)/2;
        if(index>0 && arr[index]>arr[parent]) 
        {
            while(index>0 && arr[index]>arr[(index-1)/2]) 
            {
                swap(arr[index],arr[(index-1)/2]);
                index=(index-1)/2;
            }
        } 
        else 
        {
            maxHeapifyDown(size,index);
        }
    }

    void buildMinHeap() 
    {
        for(int i=size/2-1;i>=0;i--) 
        {
            minHeapifyDown(size,i);
        }
    }

    void deleteMinHeapValue(int key) 
    {
        int index=-1;
        for(int i=0;i<size;i++) 
        {
            if(arr[i]==key) 
            {
                index=i;
                break;
            }
        }

        if(index==-1) 
        {
            cout<<"Value "<<key<<" not found!"<<endl;
            return;
        }

        arr[index]=arr[size-1];
        size--;

        int parent=(index-1)/2;
        if(index>0 && arr[index]<arr[parent]) 
        {
            while(index>0 && arr[index]<arr[(index-1)/2]) 
            {
                swap(arr[index],arr[(index-1)/2]);
                index=(index-1)/2;
            }
        } 
        else 
        {
            minHeapifyDown(size,index);
        }
    }

    void sortMaxHeap() 
    {
        for(int i=size-1;i>0;i--) 
        {
            swap(arr[0],arr[i]);
            maxHeapifyDown(i,0);
        }
    }

    void display() 
    {
        for(int i=0;i<size;i++) 
        {
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
};

int main() 
{
    int original[10] = {25, 30, 35, 11, 15, 19, 18, 55, 78, 36};
    int n = 10;

    // Part (a): Create a Max Heap and Delete the Value 55
    HeapOperations maxHeapObj;
    maxHeapObj.loadArray(original,n);
    maxHeapObj.buildMaxHeap();
    cout<<"a) Created Max-Heap: ";
    maxHeapObj.display();

    maxHeapObj.deleteMaxHeapValue(55);
    cout<<"   Max-Heap after deleting 55: ";
    maxHeapObj.display();
    cout<<endl;

    // Part (b): Create a Min Heap and Delete the Value 18
    HeapOperations minHeapObj;
    minHeapObj.loadArray(original,n);
    minHeapObj.buildMinHeap();
    cout<<"b) Created Min-Heap: ";
    minHeapObj.display();

    minHeapObj.deleteMinHeapValue(18);
    cout<<"   Min-Heap after deleting 18: ";
    minHeapObj.display();
    cout<<endl;

    // Part (c): Sort the max heap and print it
    maxHeapObj.sortMaxHeap();
    cout<<"c) Sorted Max-Heap: ";
    maxHeapObj.display();

    return 0;
}