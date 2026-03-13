#include<stdio.h>

void merge(int*data,int l,int mid,int r){
    int temp[100];
    int i=l;
    int j=mid+1;
    int k=0;
    while(i<=mid&&j<=r){
        if(data[i]<=data[j]){
            temp[k++]=data[i++];
        }else{
            temp[k++]=data[j++];
        }
    }
    while(i<=mid){
        temp[k++]=data[i++];
    }
    while(j<=r){
        temp[k++]=data[j++];
    }
    for(int i=0;i<k;i++){
        data[l+i]=temp[i];
    }
}

void mergeSort(int*data,int l,int r){
    if(l>=r){
        return;
    }else{
        int mid=(l+r)/2;
        mergeSort(data,l,mid);
        mergeSort(data,mid+1,r);
        merge(data,l,mid,r);
    }
}

int main(int argc,char**argv){
    int data[]={47,35,60,95,77,15,28,52,80};
    int len=sizeof(data)/sizeof(data[0]);
    mergeSort(data,0,len-1);
    for(int i=0;i<len;i++){
        printf("%d ",data[i]);
    }
    return 0;
}