#include<stdio.h>;
#include<stdlib.h>
#define len 5
int item;
int stack[len];
int top=-1;

void push(){
if(top==len-1){
printf("STack overflow \n");
return ;
}
top=top+1;
stack[top]=item;
}

void display(){
for(int i=0;i<len;i++){
    printf("%d \n",stack[i]);
}
}

int pop(){
if(top==-1){
    printf("Stack underflow \n");
}
int deleted_item=stack[top];
return deleted_item;
}

void main(){
int n;
for (;;){
printf("1.push     2.display   3.pop     4.exit \n");
scanf("%d",&n);


switch (n){
case 1:  printf("Enter the item to be pushed: \n");
            scanf("%d",&item);
            push();
            break;
case 2: display();
                break;
case 3: printf("The deleted item: %d \n",pop());
            break;
case 4: exit(0);
    break;
default : printf("Enter valid option \n");
    break;
}
}
}
