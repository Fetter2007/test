#include <stdio.h>
int main(){
    int a;
    scanf("%d\n",&a);
    int num[10000];
    for(int i=0;i<a;i++){
        scanf("%d",&num[i]);
    }
    int b;
    int x=0;
    scanf("%d",&b);
    for(int i=0;i<a;i++){
        if(num[i]==b){
            printf("%d",i);
            x=i;
            break;
        }
    }
    if(x=0){
        printf("没找到")；
    }else{
        printf("%d",x);
    }
    return 0;
}
