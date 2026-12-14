#include<bits/stdc++.h>
using namespace std;

class node{
    public:
    node* left;
    node* right;
    int data;

    node(int d){
        this->data = d;
        this->left = NULL;
        this->right = NULL;
    }
};

void lot(node* root){
    queue<node*> q;
    q.push(root);
    q.push(NULL);
    while(q.size()){
        node* temp = q.front();
        q.pop();
        if(temp == NULL){cout<<endl; if(q.size())q.push(NULL);}
        else{
            cout<<temp->data<<" ";
            if(temp->left != NULL)q.push(temp->left);
            if(temp->right != NULL) q.push(temp->right);
        }
    }
    cout<<endl;
}

void pre(node* temp){
    if(temp == NULL) return ;
    cout<<temp->data<<" ";
    in(temp->left);
    in(temp->right);
}

void in(node* temp){
    if(temp == NULL) return ;
    in(temp->left);
    cout<<temp->data<<" ";
    in(temp->right);
}

void post(node* temp){
    if(temp == NULL) return ;
    in(temp->left);
    cout<<temp->data<<" ";
    in(temp->right);
}

node* bt(node *&head){
    int d;
    cin>>d;
    if(d == -1)return nullptr;
    head = new node(d);
    head->left = bt(head->left);
    head->right = bt(head->right);
    return head;
}

int main(){
    node* root = bt(root);
    lot(root);
    pre(root);  cout<<endl;
    in(root);  cout<<endl;
    post(root);  cout<<endl;
}