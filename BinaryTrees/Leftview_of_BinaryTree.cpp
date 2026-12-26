#include <iostream>
#include <queue>
class Node{
    public:
    int data{};
    Node* left{};
    Node* right{};
    Node() = default;
    Node(int value): data{value},left{nullptr},right{nullptr}{}
};
Node* TreeBuild(){
    int value{};
    std::cout<<"Enter value\n";
    std::cin>>value;
    if(value == -1){
        return nullptr;
    }
    Node* temp = new Node(value);
    temp->left = TreeBuild();
    temp->right = TreeBuild();
    return temp;
}
void leftview(Node* root){
    if(!root) return;
    std::queue<Node*>Queue;
    Queue.push(root);

    while(!Queue.empty()){
        int size = Queue.size();
        std::cout<<Queue.front()->data<<" ";

        for(int i{}; i<size; ++i){
            Node* temp = Queue.front();
            Queue.pop();

            if(temp->left) Queue.push(temp->left);
            if(temp->right)Queue.push(temp->right);
        }
    }
}
int main(){
    std::cout<<"Enter values for Binary-Tree\n";
    Node* root{};
    root = TreeBuild();
    leftview(root);
}
