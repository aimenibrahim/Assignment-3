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

void DFS(int v)  
{     
    visited[v] = true;     
    cout << char(v + 'A') << " ";  

    for (int i = 0; i < 8; i++)  
    {  
        if (graph[v][i] != 0 && !visited[i])  
        {  
            DFS(i);  
        }  
    }  
}  

int main()  
{     
    for (int i = 0; i < 8; i++)         
        visited[i] = false;     
        
    cout << "DFS Traversal: ";     
    DFS(0);   // Start from A     
    return 0;  
}

