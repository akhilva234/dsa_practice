// Online C compiler (editor)
// Write and run C online using this editor.

#include <stdio.h>
#define max 10
int parent[max];
struct Edge{
    int u,v,cost;
};
int find(int x){
    while(parent[x]!=x){
        x=parent[x];
    }
    return x;
}
void unionSet(int u,int v){
    int a = find(u);
    int b = find(v);
    parent[a]=b;
}
struct Edge edge[max*max];
int main() {
    int n,e,u1,v1,cost,min_cost=0,count=0;
    printf("Enter number of vertices");
    scanf("%d",&n);
    printf("Enter number of edges");
    scanf("%d",&e);
    for(int i=0;i<e;i++){
        printf("Enter the edge(u-v):");
        scanf("%d%d",&u1,&v1);
        printf("Enter the cost");
        scanf("%d",&cost);
        edge[i].u=u1;
        edge[i].v=v1;
        edge[i].cost=cost;
    }
    for(int i=0;i<e-1;i++){
        for(int j=0;j<e-i-1;j++){
            if(edge[j].cost>edge[j+1].cost){
                struct Edge temp=edge[j];
                edge[j]=edge[j+1];
                edge[j+1]=temp;
            }
        }
    }
    for(int i=0;i<n;i++){
        parent[i]=i;
    }

    for(int i=0;i<e && count<n-1;i++){
        u1=edge[i].u;
        v1=edge[i].v;
        cost=edge[i].cost;
        if(find(u1)!=find(v1)){
            unionSet(u1,v1);
            min_cost+=cost;
            count++;
        }
        
    }
    if(count==n-1){
        printf("Minimum cost spanning tree:%d",min_cost);
    }else{
        printf("Spanning tree not possible");
    }
    return 0;

}