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
int Sum(Node* root){
    if(!root) return 0;

    return (root->data + Sum(root->left) + Sum(root->right));
}
int main(){
    Node* root{};
    root = TreeBuild();
    std::cout<<"Sum of Binary-Tree is: "<<Sum(root);
}
