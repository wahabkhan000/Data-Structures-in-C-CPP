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
int LeafCount(Node* root){
    if(!root) return 0;

    if(!root->left && !root->right) return 1;

    return (LeafCount(root->left) + LeafCount(root->right));
}
int NonLeafCount(Node* root){
    if(!root) return 0;

    if(!root->left && !root->right) return 0;

    return (1 + NonLeafCount(root->left) + NonLeafCount(root->right));
}
int main(){
    Node* root{};
    root = TreeBuild();
    std::cout<<"No. of Leaf Nodes in Binary-Tree is: "<<LeafCount(root)<<"\n";
    std::cout<<"No if Non Leaf Nodes in Binary-Tree is: "<<NonLeafCount(root)<<"\n";
}
