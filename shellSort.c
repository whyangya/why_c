#include<stdio.h>

void shellSort(int*data,int len){
    int temp;
    int step=len/2;
    while(step>0){
        for(int i=step;i<len;i++){
            if(data[i]<data[i-step]){
                temp=data[i];
                int j=i-step;
                while(j>=0&&temp<data[j]){
                    data[j+step]=data[j];
                    j-=step;
                }
            }
        }
        step=step/2;
    }
}

int main(int argc,char**argv){
    int data[]={47,35,60,95,77,15,28,52};
    int len=sizeof(data)/sizeof(data[0]);
    shellSort(data,len);

    for(int i=0;i<len;i++){
        printf("%d ",data[i]);
    }
    return 0;

}
