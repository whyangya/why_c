#include<stdio.h>

void quickSort(int*data,int l,int r)
{
    if(l>=r){
        return;
    }
    int i=l,j=r;
    int a=data[(l+r)/2];
    while(i<=j){
        while(data[i]<a)i++;
        while(data[j]>a)j--;
        if(i<j){
            int temp=data[i];
            data[j]=data[i];
            data[i]=temp;
            i++;j--;
        }
    }
    quickSort(data,l,j);
    quickSort(data,i,r);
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