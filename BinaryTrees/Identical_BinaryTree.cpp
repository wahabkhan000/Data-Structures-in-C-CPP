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
bool Mirror(Node* root1, Node* root2){
    if(!root1 && !root2) return true;

    if(!root1 || !root2) return false;

    if(root1->data != root2->data) return false;

    return (Mirror(root1->left,root2->right)&&Mirror(root1->right,root2->left));
}
int main(){
    std::cout<<"Enter values for First Binary-Tree\n";
    Node* root1{};
    root1 = TreeBuild();
    std::cout<<"Enter values for Second Binary-Tree\n";
    Node* root2{};
    root2 = TreeBuild();

    if(Mirror(root1,root2)) std::cout<<"Both Binary-Trees are Identical\n";
    else std::cout<<"Both Binary-Tress are not Identical\n";
}
