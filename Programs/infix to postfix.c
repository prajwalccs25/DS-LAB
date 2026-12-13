#include <stdio.h>
#include<string.h>
int F(char symbol){
switch(symbol){

case '+':
case '-':
    return 2;break;
case '*':
case '/':
    return 4;
    break;
case '^':
case'$':
    return 5;break;
case'#':
    return -1;break;
case'(':
    return 0;break;
default: return 8;break;

}
}

int G(char symbol){
switch(symbol){
case '+':
case '-':
    return 1;break;
case '*':
case '/':
    return 3;
    break;
case '^':
case'$':
    return 6;break;
case'(':
    return 9;break;
case')':
    return 1;break;

default: return 7;break;
}
}


void infix_to_postfix(char infix[],char postfix[]){
int i,j=0,top=-1;
char s[20],symbol;
s[++top]='#';

for (i=0;i<strlen(infix);i++){
    symbol=infix[i];
    while(F(s[top])>G(symbol)){
       postfix[j++]=s[top--];
    }
    if(F(s[top])!=G(symbol)){
       s[++top]=symbol;
    }
    else{
        top--;
    }
}
 while(s[top] != '#'){
        postfix[j++] = s[top--];
    }
postfix[j] = '\0';
}

void main(){
char infix[20];
char postfix[20];
printf("Enter the infix expression:");
scanf("%s",&infix);
infix_to_postfix(infix,postfix);
printf("Infix: %s\n",infix);
printf("Postfix: %s\n",postfix);
}
