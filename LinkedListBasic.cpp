//Author -> "Saad Islam Omy".

#include <bits/stdc++.h>
using namespace std;


struct Node{
    int data;
    Node* next;
}; 


void printList(Node* head){
    Node* temp = head;
    while(temp != NULL){
        cout<<temp->data<<"->";
        temp = temp->next;
    }

    cout<<"NULL\n";
}

void insertAtHead(Node* &head, int val){
    Node* newNode = new Node();
    newNode->data = val;
    newNode->next = head;
    head = newNode;
}

void insertAtTail(Node* &head, int val){
    Node* newNode = new Node();
    newNode->data = val;
    newNode->next = NULL;

    if(head == NULL){
        head = newNode;
        return;
    }

    Node* temp = head;
    while(temp->next != NULL){
        temp = temp ->next;
    }

    temp->next = newNode;
}



void insertAtMiddle(Node* head, int pos, int val){
    Node* newNode = new Node();
    newNode->data = val;

    int cnt = 1;
    Node* temp = head;
    while(temp != NULL && cnt < pos){
        temp = temp->next;
        cnt++;
    }

    if(temp == NULL){
        cout<<"Position out of range\n";
        delete newNode;
        return;
    }

    newNode -> next = temp->next;
    temp -> next = newNode;
}


void deleteAtHead(Node* &head){
    if(head==NULL)return;
    Node* temp = head;
    head = head -> next;
    
    delete temp;
}


Node* reverseList(Node* head){
    Node* prev = NULL;
    Node* curr = head;

    while(curr != NULL){
        Node* next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }

    return prev;
}

Node* middleElement(Node* head){
    if(head == NULL){
        return NULL;
    }

    Node* slow = head;
    Node* fast = head;
    while(fast != NULL && fast->next != NULL){
        slow = slow->next;
        fast = fast -> next->next;
    }
    return slow;

}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    Node* first = new Node();
    Node* sec = new Node();
    Node* third = new Node();

    first->data = 10;
    sec->data = 20;
    third->data = 30;

    first -> next = sec;
    sec -> next = third;
    third ->next = NULL;

    Node* head = first;
    printList(head);
    insertAtHead(head, 5);
    printList(head);
    insertAtTail(head, 40);
    printList(head);
    insertAtMiddle(head, 2, 15);
    printList(head);

    cout<<"Rever List\n";
    head = reverseList(head);
    printList(head);
    Node* mid = middleElement(head);
    cout<<"Middle Element ->"<<mid->data;

    
  
}
