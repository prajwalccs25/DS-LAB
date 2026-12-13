#include<stdio.h>;
#include<stdlib.h>
#define size 4
int rear=-1;
int front=-1;

int queue[size];

void insert(int x){
    if(rear==size){
        printf("Queue overflow\n");
        return;
    }

    if(rear==-1){
        front=0;
        rear=0;
    }

    queue[rear]=x;
    rear+=1;
}

void delete(){
if(rear==-1 || rear<=front){
    printf("Queue is empty\n");
    return;
}if(front<=rear){
printf("The deleted item: %d \n",queue[front]);
front+=1;
}
}

void display(){
if(front==-1){
    printf("Queue is empty \n");
    return;
}
for(int i=front;i<rear;i++){
    printf("Element: %d \n",queue[i]);
}
}

void main(){
int n;
for (;;){
printf("1.insert     2.delete   3.display    4.exit \n");
printf("Enter choice:");
scanf("%d",&n);
int item;

switch (n){
case 1:  printf("Enter the item to be pushed: ");
            scanf("%d",&item);
            insert(item);
            printf("\n");
            break;
case 2: delete();
        printf("\n");
                break;
case 3: display();
printf("\n");
            break;
case 4: exit(0);
    break;
default : printf("Enter valid option \n");
    break;
}
}
}
