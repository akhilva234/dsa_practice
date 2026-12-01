#include <stdio.h>
#include <stdlib.h>
#define size 10
int set1[size]={0};
int set2[size]={0};
void main(){
    int m,n,value;
    printf("\nEnter the number of elements in set 1(1-10)");
    scanf("%d",&m);
    printf("\nEnter the number of elements in set 2(1-10)");
    scanf("%d",&n);
    if(m<=0 || n<=0){
        printf("Invalid set length");
        exit(0);
    }
    printf("\nEnter set 1 elements(0-9)");
    for(int i=0;i<m;i++){
        scanf("%d",&value);
        set1[value]=1;
    }
    printf("\nEnter set 2 elements(0-9)");
    for(int i=0;i<n;i++){
        scanf("%d",&value);
        set2[value]=1;
    }
    int choice,result,flag=0;
    printf("\n--SET OPERATIONS--\n");
    do{
        printf("\n1.Union\n2.Intersection\n3.Difference(A-B)\n4.Difference(B-A)\n5.Complement(A)\n6.Complement(B)\n7.Symmetric Difference\n8.Display Sets\n9.Exit\nEnter your choice:");
        scanf("%d",&choice);
        switch(choice){
            case 1:printf("A Union B is:");
            flag=0;
            for(int i=0;i<size;i++){
                result=set1[i]||set2[i];
                if(result ==1){
                    flag=1;
                        printf("%d ",i);
                }
            }
            if(flag==0){
                printf("Null set");
            }
                break;
             case 2:printf("A Intersection B is:");
             flag=0;
            for(int i=0;i<size;i++){
                result=set1[i]&&set2[i];
                if(result ==1){
                        flag=1;
                        printf("%d ",i);
                }
            }
            if(flag==0){
                printf("Null set");
            }
                break;
                case 3:printf("A Difference B is:");
                flag=0;
            for(int i=0;i<size;i++){
                result=set1[i]&&(!set2[i]);
                if(result ==1){
                        flag=1;
                        printf("%d ",i);
                }
            }
            if(flag==0){
                printf("Null set");
            }
                break;
                case 4:printf("B Difference A is:");
                flag=0;
            for(int i=0;i<size;i++){
                result=(!set1[i])&&set2[i];
                if(result ==1){
                        flag=1;
                        printf("%d ",i);
                }
            }
            if(flag==0){
                printf("Null set");
            }
                break;
            case 5:printf("A complement is:");
                flag=0;
            for(int i=0;i<size;i++){
                result=!set1[i];
                if(result ==1){
                    flag=1;
                        printf("%d ",i);
                }
            }
            if(flag==0){
                printf("Null set");
            }
                break;
            case 6:printf("B compliment is:");
                flag=0;
            for(int i=0;i<size;i++){
                result=!set2[i];
                if(result ==1){
                    flag=1;
                        printf("%d ",i);
                }
            }
            if(flag==0){
                printf("Null set");
            }
                break;
                case 7:printf("A Symmetric Difference B is:");
                flag=0;
            for(int i=0;i<size;i++){
                result=set1[i]^set2[i];
                if(result ==1){
                    flag=1;
                        printf("%d ",i);
                }
            }
            if(flag==0){
                printf("Null set");
            }
                break;
            case 8:
            printf("\nUniversal set:");
            for(int i=0;i<size;i++){
                printf("%d ",i);
            }
            printf("\nSet A");
            for(int i=0;i<size;i++){
                if(set1[i]==1)
                printf("%d ",i);
            }
            printf("\nSet B");
            for(int i=0;i<size;i++){
                if(set2[i]==1)
                printf("%d ",i);
            }
            break;
            case 9:printf("Exiting.....");
                    break;
        }
        
    }while(choice!=9);
    
}