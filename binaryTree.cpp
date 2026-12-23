#include<bits/stdc++.h>
using namespace std;
// class Node{
//     public:
//     int data;
//     Node*left;
//     Node*right;
//     Node(int val){
//         data=val;
//         left=NULL;
//         right=NULL;
//     }
// };
// void preorder(Node*root){
//     if(root==NULL)
//     return;
//     cout<<root->data<<" ";
//     preorder(root->left);
//     preorder(root->right);
// }
// void inorder(Node*root){
//     if(root==NULL)
//     return;
//     inorder(root->left);
//     cout<<root->data<<" ";
//     inorder(root->right);
// }
// void postorder(Node*root){
//     if(root==NULL)
//     return;
//     postorder(root->left);
//     postorder(root->right);
//     cout<<root->data<<" ";
// }
// int main(){
//     Node*root=new Node(10);
//     root->left=new Node(20);
//     root->right=new Node(30);
//     root->left->left=new Node(40);
//     root->left->right=new Node(50);
//     cout<<"Preorder Traversal: ";
//     preorder(root);
//     cout<<endl;
//     cout<<"Inorder Traversal: ";
//     inorder(root);
//     cout<<endl;
//     cout<<"Postorder Traversal: ";
//     postorder(root);
//     return 0;
// }
//using ARRAY
void preorder(int arr[],int i,int n){
    if(i>=n||arr[i]==-1)
    return;
    cout<<arr[i];
    preorder(arr,2*1,n);
    preorder(arr,2*i+2,n);
}
void inorder(int arr[],int i,int n){
    if(i>=n || arr[i]==-1)
    return;
    inorder(arr,2*i+1,n);
    cout<<arr[i];
    inorder(arr,2*i+2,n);
}
void postorder(int arr[],int i,int n){
    if(i>=n||arr[i]==-1)
    return;
    postorder(arr,2*i+1,n);
    postorder(arr,2*i+2,n);
    cout<<arr[i];
}
int main(){
    int arr[]={10,20,30,40,50,-1};
    int n=sizeof(arr)/sizeof(arr[0]);
    cout<<"Preorder:";
    preorder(arr,0,n);
    cout<<"Inorder:";
    inorder(arr,0,n);
    cout<<"Postorder:";
    postorder(arr,0,n);
    return 0;
}