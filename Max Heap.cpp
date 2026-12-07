#include <iostream>
using namespace std;  

class MaxHeap  
{  
private:     
    int heap[100];     
    int size;  

public:  
    MaxHeap()  
    {         
        size = 0;  
    }  

    void insert(int value)  
    {         
        size++;  
        int i = size;  
        heap[i] = value;  

        // Move value upward         
        while (i > 1 && heap[i] > heap[i / 2])  
        {  
            int temp = heap[i];             
            heap[i] = heap[i / 2];             
            heap[i / 2] = temp;               
            i = i / 2;  
        }  
    }  

    void display()  
    {  
        cout << "Max Heap: ";  

        for (int i = 1; i <= size; i++)  
        {  
            cout << heap[i] << " ";  
        }  

        cout << endl;  
    }  
};  

int main()  
{  
    MaxHeap h;  

    h.insert(50);  
    h.insert(30);  
    h.insert(70);  
    h.insert(20);  
    h.insert(60);  
    h.insert(80);  

    h.display();  

    return 0;  
}

