#include<iostream>
using  namespace std ;

class Node{

    public :
    int data ;
    Node * prev ;
    Node * next ;

    Node(int data) {
        this -> data = data ;
        this -> prev = NULL ;
        this -> next = NULL ;
    }
} ;

void print(Node * & head ){
    Node * temp = head ;

    while(temp!=NULL){
        cout << temp -> data << "  " ;
        temp = temp->next ;
    }
    cout << endl ;
}

void insertathead(Node * &head,int data) {
    Node * temp = head ;
    Node * node2 = new Node(data) ;

    node2 -> next = temp ;
    temp -> prev = node2 ;
    head = node2 ;
}

void insertatindex(Node * &head , int index ,int data){
    Node * n1 = head ;
    Node * n2 = head->next ;

    Node * n = new Node(data) ;
    int count = 1 ;
    while(count != index){
        n1 = n1 -> next ;
        n2 = n2 -> next ;
        count++ ;
    }
    n1->next = n ;
    n->next = n2 ;
    n2->prev = n ;
    n->prev = n1 ;
}

int length(Node * &head){
    Node * temp = head ;
    int count = 0 ;
    while(temp!=NULL){
        count++ ;
        temp = temp->next ;
    }
    return count ;
}

void insertattail(Node * &head , int data) {
    Node * temp = head ;
    Node * n = new Node(data) ;

    while(temp->next != NULL){
        temp = temp -> next ;
    }

    temp->next = n ;
    n-> prev = temp ;
    n->next = NULL ;

}

void deletion(Node * &head , int index ) {
    Node * n1 = head ;
    Node * n2 = head->next ;
    int count = 1 ;
    while(count != index){
        n1 = n1->next ;
        n2 = n2->next ;
        count++ ;
    }
    n1 -> next  = n2 -> next ;
    n2 -> next -> prev = n1 ;
}

int main(){
    Node * node1 = new Node(23) ;

    Node * head = node1 ;
    
    print(head) ;

    insertathead(head , 52) ;
    print(head) ;

    insertathead(head , 32) ;
    print(head) ;

    insertathead(head , 20) ;
    print(head) ;

    insertattail(head , 30) ;
    print(head) ;

    insertattail(head , 35) ;
    print(head) ;

    insertathead(head , 25) ;
    print(head) ;

    insertatindex(head , 3 ,50) ;
    print(head) ;

    insertatindex(head , 4 ,40) ;
    print(head) ;

    deletion(head , 3) ;
    print(head) ;

    deletion(head , 3) ;
    print(head) ;

    return 0 ;
}