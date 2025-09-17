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
};

int main(){
    Stack* myStack = new Stack(12);
    return 0;
}