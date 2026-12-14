#include <iostream>
using namespace std;
#define MAX 5; 
int top=-1;

int stack[5];
void push(int num);
void pop(void);
int isempty(void);
int isfull(void);


int main(){
   push(4);
   push(9);
   push(1);
   push(4);
   push(2);
   push(3);
   push(8);
   pop();
   
}

void push(int num){
    if(isfull()){
        cout<<"stack is overflow"<<endl;
    }
    else{
        ++top;
        stack[top]=num;
        cout<<"Pushed element = "<<num<<endl;
    }
}

void pop(void){
    if(isempty()){
        cout<<"Stack is underflow"<<endl;
    }
    else{
        cout<<"Poped element = "<<stack[top]<<endl;
        --top;
    }
}

int isempty(void){
    if(top<0){
        return 1;
    }
    else{
        return 0;    }
}

int isfull(void){
    if(top>=4){
        return 1;
    }
    else{
        return 0;
    }
}