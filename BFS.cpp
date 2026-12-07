#include <iostream>
using namespace std;  

int graph[8][8] = {  
    // A B C D E F G H  
    {0,1,2,3,0,0,0,0}, // A  
    {1,0,0,5,0,0,0,12}, // B  
    {2,0,0,2,4,0,0,0}, // C  
    {3,5,2,0,1,1,0,0}, // D  
    {0,0,4,1,0,0,6,0}, // E  
    {0,0,0,1,0,0,0,0}, // F  
    {0,0,0,0,6,0,0,2}, // G  
    {0,12,0,0,0,0,2,0} // H  
};  

bool visited[8];  

int queueArr[8]; 
int front = 0; 
int rear = 0; 

void BFS(int start)  
{  
    visited[start] = true;     
    queueArr[rear++] = start;     
    
    while (front < rear)  
    {  
        int v = queueArr[front++];         
        cout << char(v + 'A') << " ";         
        
        for (int i = 0; i < 8; i++)  
        {  
            if (graph[v][i] != 0 && !visited[i])  
            {  
                visited[i] = true;                 
                queueArr[rear++] = i;  
            }  
        }  
    }  
}  

int main()  
{     
    for (int i = 0; i < 8; i++)         
        visited[i] = false;     
        
    cout << "BFS Traversal: ";     
    BFS(0);   // Start from A     
    return 0;  
}

