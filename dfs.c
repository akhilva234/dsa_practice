#include<stdio.h>
#define max 10
int adj[max+1][max+1]={0};
int visited[max+1]={0};
int n;

void DFS(int vertex){
    printf("%d ",vertex);
    visited[vertex]=1;
    for(int i=1;i<=n;i++){
        if(adj[vertex][i]==1 && visited[i]==0){
            DFS(i);
        }
    }
}

void main(){
int start;
int u,v=0;
printf("Enter no. of nodes:");
scanf("%d",&n);
for(int i=1;i<=n;i++){
    printf("Enter the edge(u:v)\n");
        scanf("%d%d",&u,&v);
        if(u>=1 && u<=n && v>=1 && v<=n){
            adj[u][v]=1;
            adj[v][u]=1;
            
        }else{
            printf("Please enter a value of 1 or 0.");
            i--; 
        }
}
printf("Enter starting vertex");
scanf("%d",&start);
if(start<1 || start>n)
    {
        printf("Invalid starting vertex");
        return;
    }
DFS(start);
}