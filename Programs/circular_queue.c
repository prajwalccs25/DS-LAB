#include<stdio.h>;
#include<stdlib.h>
#define size 3
int rear=-1;
int front=-1;

int queue[size];
int cursize=0;
void insert(int x){
    if(cursize==size){
        printf("Queue overflow\n");
        return;
    }

    if(rear==-1){
        front=0;
        rear=0;
    }

    queue[rear]=x;
    rear=(rear+1)%size;
    cursize+=1;
}

void delete(){
if(cursize==0){
    printf("Queue is empty\n");
    return;
}
printf("The deleted item: %d \n",queue[front]);
front=(front+1)%size;
cursize-=1;

}

void display(){
if(cursize==0){
    printf("Queue is empty \n");
    return;
}
int x;
x=front;
for(int i=0;i<cursize;i++){
    printf("Element: %d \n",queue[x]);
    x=(x+1)%size;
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

