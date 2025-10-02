//Author -> "Saad Islam Omy".

#include <bits/stdc++.h>
using namespace std;


struct Node{
    int data;
    Node* next;
}; 


Node* mergeTwoSortedList(Node* l1, Node* l2){
    Node dummy;
    Node* tail = &dummy;
    dummy.next = NULL;

    while(l1 != NULL && l2 != NULL){
        if(l1->data <= l2->data){
            tail->next = l1;
            l1 = l1->next;
        }else{
            tail -> next = l2;
            l2 = l2-> next;
        }

        tail = tail->next;
    }

    if(l1 != NULL)tail -> next = l1;
    if(l2 != NULL)tail -> next = l2;
    return dummy.next;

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

    

     // First sorted list: 1->3->5
    Node* l1 = new Node{1, NULL};
    l1->next = new Node{3, NULL};
    l1->next->next = new Node{5, NULL};

    // Second sorted list: 2->4->6
    Node* l2 = new Node{2, NULL};
    l2->next = new Node{4, NULL};
    l2->next->next = new Node{6, NULL};

    cout << "List 1: ";
    printList(l1);
    cout << "List 2: ";
    printList(l2);

    // Merge them
    Node* merged = mergeTwoSortedList(l1, l2);

    cout << "Merged List: ";
    printList(merged);

    return 0;

    
  
}