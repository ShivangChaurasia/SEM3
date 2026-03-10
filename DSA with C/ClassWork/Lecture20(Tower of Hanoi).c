// You are using GCC
#include<stdio.h>

void hanoiTower(int n, char from,char aux, char to){
    
    if(n==1){
        printf("Move Disc from Source %c to Destination %c\n",from,to);
        return;
    }
    
    hanoiTower(n-1,from,to,aux);
    printf("Move Disc from Destination %c to Auxilary %c\n",from, aux);
    
    hanoiTower(n-1,aux,from,to);
    // printf("Move Disc from %c to %c\n",aux, to);
}



int main(){
    int num;
    // printf("No. of Disk: ");
    scanf("%d",&num);
    
    hanoiTower(num,'A','B','C');
    return 0;
    
}

// ====================NEED CORRECTION================================================================================