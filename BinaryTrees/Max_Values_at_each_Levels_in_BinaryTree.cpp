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
std::vector<int> LargestValues(Node* root){
    std::vector<int> store;
    if(!root) return store;
    std::queue<Node*> Queue;
    Queue.push(root);

    while (!Queue.empty()){
        int size = Queue.size();
        int max = Queue.front()->data;
        for(int i{}; i<size; ++i){
            Node* temp = Queue.front();
            Queue.pop();
            if(max < temp->data) max = temp->data;

            if(temp->left) Queue.push(temp->left);
            if(temp->right) Queue.push(temp->right);
        }
        store.push_back(max);
    }
    return store;
}
int main(){
    Node* root{};
    root = TreeBuild();
    std::vector<int>store = LargestValues(root);
    for(int value : store){
        std::cout<<value<<" ";
    }
}
