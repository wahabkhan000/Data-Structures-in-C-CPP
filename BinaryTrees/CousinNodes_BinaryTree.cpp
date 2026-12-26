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
bool cousin(Node* root, int first, int second){
    if(!root) return false;
    bool l = false;
    bool r = false;
    std::queue<Node*>Queue;
    Queue.push(root);

    while(!Queue.empty() && !l && !r){
        int size = Queue.size();

        for(int i{}; i<size; ++i){
            Node* temp = Queue.front();
            Queue.pop();

            if(temp->left){
                if(temp->left->data == first){
                    l = true;
                    continue;
                }
                else if(temp->left->data == second){
                    r = true;
                    continue;
                }
                Queue.push(temp->left);
            }
            if(temp->right){
                if(temp->right->data == first){
                    l = true;
                    continue;
                }
                else if(temp->right->data == second){
                    r = true;
                    continue;
                }
                Queue.push(temp->right);
            }
        }
    }
    return l && r;
}
int main(){
    std::cout<<"Enter values for Binary-Tree\n";
    Node* root{};
    root = TreeBuild();
    int firstNode = 4;
    int secondNode = 6;
    if(cousin(root,firstNode,secondNode)){
        std::cout<<firstNode<<" and "<<secondNode<<" are cousin Node\n";
    }
    else{
        std::cout<<firstNode<<" and "<<secondNode<<" are not cousin Node\n";
    }
}
