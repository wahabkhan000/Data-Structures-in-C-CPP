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
int length(Node* root){
    if(!root) return 0;

    int l = length(root->left);
    int r = length(root->right);

    return 1 + (l > r ? l : r);
}
bool balanced(Node* root){
    if(!root) return true;

    int left = length(root->left);
    int right = length(root->right);

    if((left - right) >1 || (left - right)< -1){
        return false;
    }
    return balanced(root->left)&&balanced(root->right);
}
int main(){
    std::cout<<"Enter values for Binary-Tree\n";
    Node* root{};
    root = TreeBuild();
    if(balanced(root)){
        std::cout<<"Tree is ballanced\n";
    }
    else{
        std::cout<<"Tree is not ballanced\n";
    }
}
