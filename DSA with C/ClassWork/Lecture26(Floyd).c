// Online C compiler to run C program online
#include <stdio.h>
#define INF 9999
#define max 100

void floydWar(int n, int graph[max][max]){
    int reach[max][max];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            reach[i][j]=graph[i][j];
        }
    }
    
    for(int k=0;k<n;k++){
        for(int i=0; i<n; i++){
            for(int j=0;j<n;j++){
                if(reach[i][k]!=INF && reach[k][j]!=INF && reach[i][k] + reach[k][j] < reach[i][j]){
                    reach[i][j]=reach[i][k]+reach[k][j];
                }
            }
        }
    }
    
    printf("Matrix: \n");
    for(int i=0; i<n;i++){
        for(int j=0;j<n;j++){
            if(reach[i][j]==INF){
                printf("INF ");
            }else{
                printf("%d ",reach[i][j]);
            }
        }
        printf("\n");
    }
}



int main() {
    
    int n, i, j;
    int graph[max][max];

    printf("Enter the number of vertices: ");
    scanf("%d", &n);

    printf("Enter the adjacency matrix (%dx%d) (Use %d for INF):\n", n, n, INF);
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &graph[i][j]);
        }
    }

    floydWar(n, graph);
    

    return 0;
}