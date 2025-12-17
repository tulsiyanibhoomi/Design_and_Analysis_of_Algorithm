#include <stdio.h>
#include <stdlib.h>
#include <time.h> 

void generateBestCase(int arr[], int i, int j){
    if(i<j){
        int mid=(i+j)/2;

        int temp=arr[i];
        arr[i]=arr[mid];
        arr[mid]=temp;

        generateBestCase(arr,i+1,mid);
        generateBestCase(arr,mid+1,j);
    }
}


void quick_best_100(){
    int N = 100;
    FILE *f = fopen("quick_best_100.txt","w");
    int arr[N];
    for(int i=0;i<N;i++){
        arr[i] = i+1;
    }
    generateBestCase(arr,0,N-1);
    for(int i=0;i<N;i++){
        fprintf(f,"%d ",arr[i]);
    }
    fclose(f);
}

void quick_best_1000(){
    int N = 1000;
    FILE *f = fopen("quick_best_1000.txt","w");
    int arr[N];
    for(int i=0;i<N;i++){
        arr[i] = i+1;
    }
    generateBestCase(arr,0,N-1);
    for(int i=0;i<N;i++){
        fprintf(f,"%d ",arr[i]);
    }
    fclose(f);
}

void quick_best_10000(){
    int N = 10000;
    FILE *f = fopen("quick_best_10000.txt","w");
    int arr[N];
    for(int i=0;i<N;i++){
        arr[i] = i+1;
    }
    generateBestCase(arr,0,N-1);
    for(int i=0;i<N;i++){
        fprintf(f,"%d ",arr[i]);
    }
    fclose(f);
}

void quick_best_100000(){
    int N = 100000;
    FILE *f = fopen("quick_best_100000.txt","w");
    int arr[N];
    for(int i=0;i<N;i++){
        arr[i] = i+1;
    }
    generateBestCase(arr,0,N-1);
    for(int i=0;i<N;i++){
        fprintf(f,"%d ",arr[i]);
    }
    fclose(f);
}

int main(){
    quick_best_100();
    quick_best_1000();
    quick_best_10000();
    quick_best_100000();
}