#include <iostream>
#include <deque>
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
void spiral(Node* root){
    if(!root) return;
    bool level = false;
    std::deque<Node*>deque;
    deque.push_back(root);
    std::deque<int>store;
    while (!deque.empty()){
        int size = deque.size();
        for(int i{}; i<size; ++i){
            Node* temp = deque.front();
            deque.pop_front();
            store.push_back(temp->data);
            if(temp->left) deque.push_back(temp->left);
            if(temp->right) deque.push_back(temp->right);
        }
        if(!level){
            while(!store.empty()){
                std::cout<<store.back()<<" ";
                store.pop_back();
            }
            level = true;
        }
        else{
            while(!store.empty()){
                std::cout<<store.front()<<" ";
                store.pop_front();
            }
            level = false;
        }
    }
}
int main(){
    std::cout<<"Enter values for Binary-Tree\n";
    Node* root{};
    root = TreeBuild();
    std::cout<<"Spiral traversal is:\n";
    spiral(root);
}
