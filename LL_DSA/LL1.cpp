#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class node{
    public:
    int data ;
    node* next;
    public:
    node(int data1 , node* next1){
        data = data1;
        next = next1;
    }
    public:
    
    node(int data1){
        data = data1;
        next = nullptr;
    }
};

node* convert(vector<int> nums){
    node* head = new node(nums[0]);
    node* mover = head;
    for (int i = 1 ; i < nums.size() ; i++){
        node* temp = new node(nums[i]);
        mover -> next = temp;
        mover = temp;
    }
    return head;
}

int lengthofll(node* head){
    int cnt = 0;
    node* temp = head;
    while(temp){
        temp = temp->next;
        cnt++;
    }
    cout<<endl<<cnt;
    return cnt ;
}

node* delete_el(node* head, int k){
    if(head == NULL) return head;
    
    if(k == 1){
        node* temp = head;
        head = head->next;
        free(temp);
        return head;
    }

    int cnt = 0 ;
    node* temp = head;
    node* prev = NULL;

    while (temp != NULL ){
        cnt++;
        if( cnt == k ){
            prev->next = prev->next->next;
            free(temp);
            break;
        }
        prev = temp;
        temp = temp->next;
    }
    return head;
}

int main(){
    vector<int> arr = {2,3,4,5};
    node* head = convert(arr);

    //TRAVERSAL ON LINKED LIST
    node* temp = head;
    while(temp){
        cout<<temp->data<<' ';
        temp = temp->next;
    }

    // lengthofll(head);
    head =  delete_el(head , 2);
    temp = head;
    while(temp){
        cout<<temp->data<<' ';
        temp = temp->next;
    }




}

