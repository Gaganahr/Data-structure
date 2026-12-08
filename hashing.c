#include<stdio.h>
int main(){
 int ht[100];
 int key,pos,m,n;
 printf("enter hash table size:");
 scanf("%d",&m);
 for(int i=0;i<m;i++){
    ht[i]=-1;
 }
 printf("enter the number of keys:");
 scanf("%d",&n);
 for(int i=0;i<n;i++){
    printf("enter key:");
    scanf("%d",&key);
    pos=key%m;
    while(ht[pos]!=-1){
        pos=(pos+1)%m;
    }
    ht[pos]=key;
 }
 printf("\nHash table:\n");
 for(int i=0;i<m;i++){
    printf("%d-->%d\n",i,ht[i]);
 }
 return 0;
 }
