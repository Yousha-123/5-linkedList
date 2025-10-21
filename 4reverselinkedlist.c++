#include<iostream>
using namespace std ;

class Node {
    public : 
        int data ;
        Node * next ;

        Node(int data){
            this -> data = data ;
            this -> next = NULL ;
        }
} ;

void print(Node * &head){
    Node * temp = head ;

    while(temp !=NULL){
        cout << temp-> data << "  " ;
        temp = temp-> next ;
    }
    cout << endl ;
}

void insertion(Node * &head , int data){
    Node * temp = head ;
    Node * n1 = new Node(data) ;

    while(temp->next!=NULL){
        temp = temp-> next ;
    }
    temp -> next = n1 ;
    n1 -> next = NULL ;
}

void reversel(Node * &head , Node * curr , Node * prev){

    // base case 
    if(curr == NULL){
        head = prev ;
        return ;
    }

    Node *forward = curr -> next ;
    reversel(head , forward , curr ) ;
    curr -> next = prev ;
}

void reverse(Node * &head){
     
    Node * curr = head ;
    Node * prev = NULL ;

    reversel(head , curr ,prev ) ;
}

void reverselikedlist(Node * &head){
    Node * prev = NULL ;
    Node * curr = head ;
    Node * forward = NULL ;
    while(curr != NULL){
        forward = curr->next ;
        curr -> next = prev ;
        prev = curr ;
        curr = forward ;
    }
    head = prev ;
}

int main(){
    Node * node1 = new Node(10) ;
    Node * head = node1 ;
    print(head) ;

    insertion(head , 20) ;
    print(head) ;

    insertion(head , 30) ;
    print(head) ;
    
    insertion(head , 40) ;
    print(head) ;
    
    insertion(head , 50) ;
    print(head) ;

    reverse(head) ;
    print(head) ;

    reverselikedlist(head) ;
    print(head) ;

    return 0 ;
}