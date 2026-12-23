#include<bits/stdc++.h>
using namespace std;    
class Trie {
public:
 Trie* arr[26];
 bool isEndOfWord;
    Trie() {
        isEndOfWord=false;
        for(int i=0;i<26;i++){
            arr[i]=NULL;
        }
    }
    void insert(string word) {
        Trie*current=this;
        for(char ch:word){
            int index=ch-'a';
            if(current->arr[index]==NULL){
                current->arr[index]=new Trie();
            }
            current=current->arr[index];
            }
            current->isEndOfWord=true;
        }
    bool search(string word) {
        Trie*current=this;
        for(char ch:word){
            int index=ch-'a';
            if(current->arr[index]==NULL)
               return false;
            current=current->arr[index];
            }
            return current->isEndOfWord;
        }
    bool startsWith(string prefix) {
        Trie*current=this;
        for(char ch:prefix){
            int index=ch-'a';
            if(current->arr[index]==NULL)
            return false;
            current=current->arr[index];
            }
            return true;
    }
};
int main() {
    Trie*trie=new Trie();
    trie->insert("apple");
    cout<<trie->search("apple")<<endl;
    cout<<trie->search("app")<<endl;
    cout<<trie->search("application")<<endl;
    cout<<trie->startsWith("app")<<endl;
    trie->insert("app");
    cout<<trie->search("app")<<endl;
}