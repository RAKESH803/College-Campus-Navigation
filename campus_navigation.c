#include <stdio.h>

#define N 6

char *dept[N] = {
"Computer Science",
"Electronics",
"Mechanical",
"Civil",
"Library",
"Administration"
};

int graph[N][N] = {
{0, 1, 1, 0, 0, 0},
{1, 0, 0, 1, 1, 0},
{1, 0, 0, 1, 0, 0},
{0, 1, 1, 0, 0, 1},
{0, 1, 0, 0, 0, 1},
{0, 0, 0, 1, 1, 0}
};

void BFS(int start, int end)
{
int visited[N] = {0};
int parent[N];
int queue[N];
int front = 0, rear = 0;
int i, v, path[N], count = 0;

for (i = 0; i < N; i++)  
    parent[i] = -1;  

visited[start] = 1;  
queue[rear++] = start;  

while (front < rear)  
{  
    v = queue[front++];  

    if (v == end)  
        break;  

    for (i = 0; i < N; i++)  
    {  
        if (graph[v][i] == 1 && !visited[i])  
        {  
            visited[i] = 1;  
            parent[i] = v;  
            queue[rear++] = i;  
        }  
    }  
}  

if (!visited[end])  
{  
    printf("No route found.\n");  
    return;  
}  

v = end;  

while (v != -1)  
{  
    path[count++] = v;  
    v = parent[v];  
}  

printf("\nRoute found:\n");  

for (i = count - 1; i >= 0; i--)  
{  
    printf("%s", dept[path[i]]);  

    if (i > 0)  
        printf(" -> ");  
}  

printf("\n");

}

int main()
{
int start, end;

printf("College Campus Navigation\n");  

printf("\nDepartments:\n");  
for (int i = 0; i < N; i++)  
    printf("%d. %s\n", i, dept[i]);  

printf("\nEnter starting department number: ");  
scanf("%d", &start);  

printf("Enter destination department number: ");  
scanf("%d", &end);  

if (start < 0 || start >= N ||  
    end < 0 || end >= N)  
{  
    printf("Invalid department number.\n");  
    return 0;  
}  

BFS(start, end);  

return 0;

}