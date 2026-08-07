#include<bits/stdc++.h> 
using namespace std;

class node{
    public:
    int data;
    node* left;
    node* right;
   
    node(int d){
        this->data = d;
        this->left = NULL;
        this->right = NULL;
    }
};

node* mbt(){
    int d;
    cin>>d;
    if(d == -1)return nullptr;
    node* root = new node(d);
    root->left = mbt();
    root->right = mbt();
    return root;

}

 void pre(node* root){
    if(root == NULL)return;
    cout<<root->data<<" ";
    pre(root->left);
    pre(root->right);
 }

void lot(node* root){
    if(root == NULL)return ;
    queue<node*> q;
    q.push(root);
    q.push(NULL);
    while(q.size()){
        node* temp = q.front();
        q.pop();
        if(temp == NULL){cout<<endl; if(q.size())q.push(NULL);}
        else{
            cout<<temp->data<<" ";
            if(temp->left){q.push(temp->left);}
            if(temp->right){q.push(temp->right);}
        }
    }
    cout<<endl;
 }

int main(){
    node* root = mbt();
    pre(root);
    lot(root);
}
//  1 3 7 -1 -1 11 -1 -1 5 17 19 -1 -1 -1 20 -1 -1 