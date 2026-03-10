// Online C compiler to run C program online
#include <stdio.h>
#define max 100
void warshall(int n, int graph[max][max]){
    int reach[max][max],i,j,k;
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            reach[i][j]=graph[i][j];
        }
    }
    
    for(k=0; k<n;k++){
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                reach[i][j]= reach[i][j] || graph[i][k] && graph[k][j];
            }
        }
    }
    
    printf("Transitive Closure: \n");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            printf("%d ", reach[i][j]);
        }
        printf("\n");
    }
}


int main() {
    int n;
    scanf("%d",&n);
    int graph[max][max];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d ",&graph[i][j]);
        }
    }
    
    warshall(n,graph);

    return 0;
}