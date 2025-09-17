#include <iostream>
#include "Node.cpp"
using namespace std;

class Stack{ // LIFO
    private:
    Node* top;
    int height;
    public:
    Stack(int value){
        Node* newNode = new Node(value);
        top = newNode;
        height = 1;
    }

    void getTop(){
        cout<<"Top is: "<<top->value<<endl;
    }
    void getHeight(){
        cout<<"Height is: "<<height<<endl;
    }

    void printStack(){
        Node* temp = top;
        while(temp){
            cout<<temp->value<<" ";
            temp = temp->next;
        }cout<<endl;
    }

    void push(int value){
        Node* newNode = new Node(value);
        if(height == 0){ top = newNode;}
        else{
            newNode->next = top;
            top = newNode;
            height++;
        }
    }
    int pop(){
        if(height == 0) return INT8_MIN;
        Node* temp = top;
        int poppedValue = top->value;
        top = top->next;
        delete temp;
        height--;
        return poppedValue;
    }
};

int main(){
    Stack* myStack = new Stack(12);
    myStack->push(47);
    myStack->push(21);
    myStack->push(23);

    int p_value = myStack->pop();

    myStack->printStack();
    myStack->getTop();
    myStack->getHeight();

    cout<<"PoppedValue: "<<p_value;
    return 0;
}