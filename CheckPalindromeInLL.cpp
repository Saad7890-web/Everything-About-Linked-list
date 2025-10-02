//Author -> "Saad Islam Omy".

#include <bits/stdc++.h>
using namespace std;


struct Node{
    int data;
    Node* next;
}; 


void insert(Node* head, int val){
    Node* newNode = new Node();
    newNode->data = val;
    newNode->next = NULL;


    if(!head){
        head = newNode;
        return;
    }

    Node* temp = head;
    while(temp->next){
        temp = temp->next;
    }

    temp->next = newNode;
}

Node* reverseList(Node* head){
    Node* prev = NULL;
    Node* curr = head;
    while(curr){
        Node* next = curr -> next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }

    return prev;
}


//Function to check palindrome
bool isPalindrome(Node* head){
    if(!head||!head->next){
        return true;
    }

    Node* slow = head;Node* fast = head;
    while(!fast && !fast->next->next){
        slow = slow->next;
        fast = fast->next->next;
    }

    Node* secondHalf = reverseList(slow->next);

    Node* first = head; Node* second = secondHalf;

    while(second){
        if(first->data != second->data){
            return false;
        }

        first = first->next;
        second = second->next;
    }

    return true;
}

void printList(Node* head){
    Node* temp = head;
    while(temp != NULL){
        cout<<temp->data<<"->";
        temp = temp->next;
    }

    cout<<"NULL\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    Node* head = NULL;
    insert(head, 1);
    insert(head, 0);
    insert(head, 3);
    insert(head, 0);
    insert(head, 4);
    if (isPalindrome(head))
        cout << "Palindrome Linked List ✅\n";
    else
        cout << "Not Palindrome ❌\n";

  
}