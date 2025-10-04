/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include "stdio.h"

void InsertionSort(int N, int arrayData[]);

int main(){
    //DEKLARASI
    int i,N;
    N=7;
    int A[7] = {7,3,20,12,6,2,15};
    
    //ALGORITMA
    printf("\nSebelum pengurutan : ");
    for(i=0;i<N;i++){
        printf("%d ", A[i]);
    }
    
    InsertionSort(N, A); //Memanggil prosedur InsertionSort
    
    printf("\nSetelah pengurutan : ");
    for(i=0;i<N;i++){
        printf("%d ", A[i]);
    }
    
    return 0;
}

void InsertionSort(int N, int arrayData[]){
    int i,j,ketemu,temp;
    
    for(i=1;i<=N-1;i++){
        temp=arrayData[i];
        ketemu=0;
        j=i-1;
        while(j>=0 && ketemu==0){
            if(arrayData[j] > temp){
                arrayData[j+1] = arrayData[j];
                j=j-1;
            }else{
                ketemu=1;
            
            }
        }
        arrayData[j+1] = temp;
    }
}