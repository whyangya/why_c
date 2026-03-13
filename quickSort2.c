#include<stdio.h>

int partition(int*data,int l,int r){
    int pivot=data[l];
    while(l<r){
        while(l<r&&data[r]>=pivot){
            r--;
        }
        data[l]=data[r];
        while(l<r&&data[l]<=pivot){
            l++;
        }
        data[r]=data[l];
    }
    data[l]=pivot;
    return l;
}

void quickSort(int*data,int l,int r)
{
    int pivot;
    if(l<r){
        pivot=partition(data,l,r);
        quickSort(data,l,pivot-1);
        quickSort(data,pivot+1,r);
    }
}

int main(int argc,char**argv){
    int data[]={47,35,60,95,77,15,28};
    int len=sizeof(data)/sizeof(data[0]);
    quickSort(data,0,len-1);
    for(int i=0;i<len;i++){
        printf("%d ",data[i]);
    }
    printf("\n");
    return 0;
}