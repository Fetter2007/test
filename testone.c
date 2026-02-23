#include <stdio.h>
int main(){
    int a;
    scanf("%d\n",&a);
    int num[10000];
    for(int i=0;i<a;i++){
        scanf("%d",&num[i]);
    }
    int b;
    scanf("%d",&b);
    for(int i=0;i<a;i++){
        if(num[i]==b){
            printf("%d",i);
            break;
        }else{
            printf("-1");
        }
    }
    return 0;
}