#include<iostream>
using namespace std ;

class Node {
    public : 
    int data ;
    Node * next ;

    Node(int data) {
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

Node * reverse(Node * &head , int group){
    if(head == NULL){
        return NULL ;
    }
    Node * prev = NULL ;
    Node * curr = head ;
    Node * forward = NULL ;
    int count = 0 ;
    while(curr != NULL && count < group){
        forward = curr->next ;
        curr -> next = prev ;
        prev = curr ;
        curr = forward ;
        count++ ;
    }

    if(forward != NULL){
        head -> next = reverse(forward , group) ;
    }

    return prev ;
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

    insertion(head , 60) ;
    print(head) ;

    insertion(head , 70) ;
    print(head) ;
    
    insertion(head , 80) ;
    print(head) ;

    insertion(head , 90) ;
    print(head) ;

    int k = 2 ;
    reverse(head , k) ;
    print(head) ;

    return 0 ;
}