
#include<stdio.h>
#include<limits.h>
#define max 10

int adj[max][max];
int visited[max]={0};
int parent[max];
int n;

void prims(int start){
    int min,u,v;
    int cost=0;

    for(int i=0;i<n;i++)
        parent[i]=-1;

    visited[start]=1;

    for(int count=0;count<n-1;count++){
        min=INT_MAX;
        u=-1;
        v=-1;

        for(int i=0;i<n;i++){
            if(visited[i]){
                for(int j=0;j<n;j++){
                    if(!visited[j] && adj[i][j]!=0 &&
                       adj[i][j]<min){
                        min=adj[i][j];
                        u=i;
                        v=j;
                    }
                }
            }
        }

        if(v==-1){
            printf("Spanning tree not possible");
            return;
        }

        parent[v]=u;
        visited[v]=1;
        cost+=min;
    }

    printf("\nMinimum Spanning Tree:\n");

    for(int i=0;i<n;i++){
        if(i!=start){
            printf("%d - %d : %d\n",
                   parent[i],i,adj[parent[i]][i]);
        }
    }

    printf("Minimum cost = %d",cost);
}

int main(){
    int start,u,v,e,cost;
    printf("Enter no. of nodes:");
    scanf("%d",&n);
    printf("Enter no. of edges:");
    scanf("%d",&e);
for(int i=0;i<e;i++){
    printf("Enter the edge(u:v)\n");
        scanf("%d%d",&u,&v);
    printf("Enter the cost\n");
        scanf("%d",&cost);
        if(u>=0 && u<n && v>=0 && v<n){
            adj[u][v]=cost;
            adj[v][u]=cost;
            
        }else{
            printf("Please enter a value of 1 or 0.");
            i--; 
        }

    printf("Enter starting vertex: ");
    scanf("%d",&start);

    if(start<0 || start>=n){
        printf("Invalid starting vertex");
        return 0;
    }

    prims(start);

    return 0;
}
